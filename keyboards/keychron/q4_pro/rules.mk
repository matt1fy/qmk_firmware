<<<<<<< HEAD:keyboards/keychron/v1/rules.mk
include keyboards/keychron/common/keychron_common.mk

SRC += keyboards/keychron/common/matrix.c
=======
# Enter lower-power sleep mode when on the ChibiOS idle thread
OPT_DEFS += -DCORTEX_ENABLE_WFI_IDLE=TRUE
OPT_DEFS += -DNO_USB_STARTUP_CHECK -DENABLE_FACTORY_TEST

include keyboards/keychron/bluetooth/bluetooth.mk
include keyboards/keychron/common/common.mk
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/q4_pro/rules.mk
