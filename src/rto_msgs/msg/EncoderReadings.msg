builtin_interfaces/Time stamp
int32[3] velocities_ticks_per_s         # 编码器速度原始值，单位 ticks/s
int32[3] positions_ticks                # 编码器累计位置，单位 ticks
float32[3] encoder_rpm                  #由编码器位置差分换算得到的电机转速 N
