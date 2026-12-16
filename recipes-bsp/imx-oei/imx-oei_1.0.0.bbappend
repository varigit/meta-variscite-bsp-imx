SRC_URI:var-som = "git://github.com/varigit/imx-oei;protocol=https;branch=${SRCBRANCH}"
SRCBRANCH:var-som = "lf-6.18.y_2.2.x_var01"
SRCREV:var-som = "03eb1ab4db9f7d67ef47f803a88ac830e25629a0"

# TODO: Remove once upstream fixes the inline DDR_CONFIG expansion in EXTRA_OEMAKE.
OEI_DDR_CONFIG_FILE:var-som = "${@bb.utils.contains('PACKAGECONFIG', 'ecc', d.getVar('OEI_DDR_CONFIG_ECC'), d.getVar('OEI_DDR_CONFIG'), d)}"

EXTRA_OEMAKE:var-som = "\
    board=${OEI_BOARD} \
    DDR_CONFIG=${OEI_DDR_CONFIG_FILE} \
    DEBUG=1 \
    OEI_CROSS_COMPILE=arm-none-eabi- \
    r=${IMX_SOC_REV}"

COMPATIBLE_MACHINE = "(mx95-generic-bsp)"
