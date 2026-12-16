# Use the ISP build compatible with Wrynose JsonCpp on the 2.0.0 BSP.
PV = "4.2.2.26.3"
IMX_SRCREV_ABBREV = "e4002a7"
SRC_URI[sha256sum] = "3269f2815da65ad2462732440e448ea05d0ddbb29aecdb5ca653989dbbd725d3"

# This archive ships NXP EULA v64.2.
FSL_EULA_FILE := "${THISDIR}/files/NXP-EULA-v64.2.txt"
FSL_EULA_FILE_MD5SUM = "ef4f968b9dae8ba406390cd617c2301d"
FSL_EULA_FILE_MD5SUMS:append = " ${FSL_EULA_FILE_MD5SUM}"
LIC_FILES_CHKSUM = "file://COPYING;md5=${FSL_EULA_FILE_MD5SUM}"
