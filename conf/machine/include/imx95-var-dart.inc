# Common configuration for the Variscite DART-MX95 machines.

MACHINEOVERRIDES =. "mx95:"

require conf/machine/include/imx-base.inc
require conf/machine/include/arm/armv8-2a/tune-cortexa55.inc

require conf/machine/include/variscite.inc
require conf/machine/include/variscite-tpm.inc

MACHINE_FEATURES += "nxpiw612-sdio"

KERNEL_DEVICETREE = " \
    freescale/imx95-var-dart-sonata.dtb \
    freescale/imx95-var-dart-sonata-m7.dtb \
    freescale/imx95-var-dart-sonata-neutron.dtb \
    freescale/imx95-var-dart-sonata-vcam-5640s-1st.dtb \
    freescale/imx95-var-dart-wbe-sonata.dtb \
    freescale/imx95-var-dart-wbe-sonata-m7.dtb \
    freescale/imx95-var-dart-v2-sonata.dtb \
    freescale/imx95-var-dart-v2-sonata-m7.dtb \
    freescale/imx95-var-dart-v2-sonata-neutron.dtb \
    freescale/imx95-var-dart-v2-tpm-sonata.dtb \
    freescale/imx95-var-dart-v2-tpm-sonata-m7.dtb \
    freescale/imx95-var-dart-v2-tpm-sonata-neutron.dtb \
"

UBOOT_DTB_NAME ?= "imx95-var-dart-dt8mcustomboard.dtb"

LOADADDR = ""
UBOOT_SUFFIX = "bin"
UBOOT_MAKE_TARGET = ""

SPL_BINARY = "spl/u-boot-spl.bin"

UBOOT_CONFIG ??= "sd"
UBOOT_CONFIG[sd] = "imx95_var_dart_defconfig"
UBOOT_CONFIG_IMAGE_FSTYPES[sd] = "sdcard"

# Set ATF platform name
ATF_PLATFORM = "imx95"

OEI_CORE   = "m33"
OEI_SOC    = "mx95"
OEI_BOARD  = "mx95-var-dart"
DDR_TYPE   = "lpddr5"

SYSTEM_MANAGER_CONFIG = "dart-mx95"
IMAGE_BOOTLOADER = "imx-boot"
IMXBOOT_TARGETS = " \
    ${@bb.utils.contains('SYSTEM_MANAGER_CONFIG', 'dart-mx95-m7', 'flash_lpboot_sm_a55', 'flash_a55', d)} \
"

IMX_BOOT_SOC_TARGET = "iMX95"
IMX_BOOT_SEEK = "32"

# We have to disable SERIAL_CONSOLE due to auto-serial-console
SERIAL_CONSOLES = "115200;ttyLP0"

DDR_FIRMWARE_NAME = " \
    lpddr5_dmem_v202409.bin \
    lpddr5_dmem_qb_v202409.bin \
    lpddr5_imem_v202409.bin \
    lpddr5_imem_qb_v202409.bin \
"

MACHINE_EXTRA_RRECOMMENDS:remove = " imx-m7-demos"
BBMASK += "meta-imx/meta-imx-bsp/recipes-bsp/imx-mkimage/imx-boot_1.0.bbappend"

# Mender Configuration
require conf/machine/include/variscite-mender.inc
MENDER_UBOOT_CONFIG_SYS_MMC_ENV_PART ?= "0"
MENDER_STORAGE_DEVICE_BASE ?= "/dev/mmcblk0p"
MENDER_STORAGE_DEVICE ?= "/dev/mmcblk0"
MENDER_PARTITION_ALIGNMENT = "262144"
MENDER_UBOOT_ENV_STORAGE_DEVICE_OFFSET = "7340032"
MENDER_UBOOT_ENV_STORAGE_DEVICE_OFFSET_1 = "0x700000"
MENDER_UBOOT_ENV_STORAGE_DEVICE_OFFSET_2 = "0x740000"

# Must match U-Boot CONFIG_SYS_MMC_ENV_DEV.
MENDER_UBOOT_STORAGE_DEVICE = "0"
