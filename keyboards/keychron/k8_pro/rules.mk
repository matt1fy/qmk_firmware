<<<<<<< HEAD
include keyboards/keychron/common/keychron_common.mk
include keyboards/keychron/common/wireless/bluetooth.mk

SRC += $(KEYCHRON_COMMON_DIR)/matrix.c
=======
# Enter lower-power sleep mode when on the ChibiOS idle thread
OPT_DEFS += -DCORTEX_ENABLE_WFI_IDLE=TRUE
OPT_DEFS += -DNO_USB_STARTUP_CHECK -DENABLE_FACTORY_TEST

SRC += matrix.c

include keyboards/keychron/bluetooth/bluetooth.mk


>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
