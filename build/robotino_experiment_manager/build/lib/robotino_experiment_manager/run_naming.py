import math
import re


SURFACE_TOKEN_MAP = {
    "桌面": "desktop",
    "红色": "red",
    "绿色": "green",
    "灰色": "gray",
    "白色": "white",
}


def surface_to_token(surface_name: str) -> str:
    if surface_name in SURFACE_TOKEN_MAP:
        return SURFACE_TOKEN_MAP[surface_name]

    # 兜底处理，避免文件名里出现奇怪字符
    token = re.sub(r"[^a-zA-Z0-9\u4e00-\u9fff]+", "_", surface_name.strip())
    token = token.strip("_")
    return token or "unknown_surface"


def acceleration_to_token(acceleration: float) -> str:
    if math.isclose(acceleration, 0.0, abs_tol=1e-9):
        return "z0"

    prefix = "p" if acceleration > 0 else "n"
    magnitude = abs(acceleration)

    if magnitude.is_integer():
        magnitude_str = str(int(magnitude))
    else:
        magnitude_str = str(magnitude).replace(".", "_")

    return f"{prefix}{magnitude_str}"


def build_run_id(
    surface_name: str,
    trajectory_key: str,
    acceleration: float,
    repeat_index: int,
) -> str:
    surface_token = surface_to_token(surface_name)
    acc_token = acceleration_to_token(acceleration)
    return f"{surface_token}__{trajectory_key}__acc_{acc_token}__rep_{repeat_index:02d}"


def build_run_label(
    surface_name: str,
    trajectory_key: str,
    acceleration: float,
    repeat_index: int,
) -> str:
    return (
        f"surface={surface_name}, "
        f"trajectory={trajectory_key}, "
        f"acc={acceleration}, "
        f"repeat={repeat_index}"
    )
