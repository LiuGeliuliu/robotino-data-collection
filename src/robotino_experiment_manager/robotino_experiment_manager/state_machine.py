from enum import Enum


class ExperimentState(str, Enum):
    IDLE = "IDLE"
    START_LOGGING = "START_LOGGING"
    PRE_ROLL = "PRE_ROLL"
    RUNNING = "RUNNING"
    POST_ROLL = "POST_ROLL"
    STOP_LOGGING = "STOP_LOGGING"
    DONE = "DONE"
    ERROR = "ERROR"


_ALLOWED_TRANSITIONS = {
    ExperimentState.IDLE: {
        ExperimentState.START_LOGGING,
        ExperimentState.ERROR,
    },
    ExperimentState.START_LOGGING: {
        ExperimentState.PRE_ROLL,
        ExperimentState.ERROR,
    },
    ExperimentState.PRE_ROLL: {
        ExperimentState.RUNNING,
        ExperimentState.ERROR,
    },
    ExperimentState.RUNNING: {
        ExperimentState.POST_ROLL,
        ExperimentState.ERROR,
    },
    ExperimentState.POST_ROLL: {
        ExperimentState.STOP_LOGGING,
        ExperimentState.ERROR,
    },
    ExperimentState.STOP_LOGGING: {
        ExperimentState.DONE,
        ExperimentState.ERROR,
    },
    ExperimentState.DONE: set(),
    ExperimentState.ERROR: set(),
}


class ExperimentStateMachine:
    def __init__(self) -> None:
        self._state = ExperimentState.IDLE

    @property
    def state(self) -> ExperimentState:
        return self._state

    def can_transition_to(self, new_state: ExperimentState) -> bool:
        return new_state in _ALLOWED_TRANSITIONS[self._state]

    def transition_to(self, new_state: ExperimentState) -> None:
        if new_state == ExperimentState.ERROR:
            self._state = ExperimentState.ERROR
            return

        if not self.can_transition_to(new_state):
            raise RuntimeError(
                f"Invalid state transition: {self._state} -> {new_state}"
            )

        self._state = new_state

    def reset(self) -> None:
        self._state = ExperimentState.IDLE
