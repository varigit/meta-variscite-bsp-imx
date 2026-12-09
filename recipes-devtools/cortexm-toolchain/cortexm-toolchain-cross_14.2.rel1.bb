require cortexm-toolchain-cross.inc

SRC_URI = " \
    https://developer.arm.com/-/media/Files/downloads/gnu/${PV}/binrel/${TOOLCHAIN_TARBALL};name=cortexm-toolchain;subdir=${TOOLCHAIN_DIR};striplevel=1 \
"

TOOLCHAIN_TARBALL = "arm-gnu-toolchain-${PV}-${BUILD_ARCH}-arm-none-eabi.tar.xz"

TOOLCHAIN_SHA256_x86_64 = "62a63b981fe391a9cbad7ef51b17e49aeaa3e7b0d029b36ca1e9c3b2a9b78823"
TOOLCHAIN_SHA256_aarch64 = "87330bab085dd8749d4ed0ad633674b9dc48b237b61069e3b481abd364d0a684"

SRC_URI[cortexm-toolchain.sha256sum] = "${TOOLCHAIN_SHA256_${BUILD_ARCH}}"
