#
# SPDX-FileCopyrightText: The LineageOS Project
# SPDX-License-Identifier: Apache-2.0
#

# Inherit from those products. Most specific first.
$(call inherit-product, $(SRC_TARGET_DIR)/product/core_64_bit_only.mk)
$(call inherit-product, $(SRC_TARGET_DIR)/product/full_base_telephony.mk)

# Lunaris build flags (must precede common_full_phone.mk)
WITH_GMS := true
WITH_BCR := true
WITH_ADB_INSECURE := true
WITH_PIXEL_LAUNCHER := false
TARGET_USE_WALLPAPERS := false
TARGET_OPTIMIZED_DEXOPT := true
TARGET_ENABLE_BLUR := true
SURFACE_FLINGER_BOOST := true
USE_REALITY_ENGINE := true
TARGET_BOOT_ANIMATION_RES := 720

$(call soong_config_set,surfaceflinger,frame_rate_category_high,120)
$(call soong_config_set,surfaceflinger,frame_rate_category_min,60)

# Inherit some common Lineage stuff.
$(call inherit-product, vendor/lineage/config/common_full_phone.mk)

# Inherit from warm device
$(call inherit-product, device/xiaomi/warm/device.mk)

# Device identifiers
PRODUCT_DEVICE := warm
PRODUCT_NAME := lineage_warm
PRODUCT_BRAND := Redmi
PRODUCT_MODEL := 24116RNC1I
PRODUCT_MANUFACTURER := Xiaomi

PRODUCT_BUILD_PROP_OVERRIDES += \
    BuildDesc="warm_global-user 16 BP2A.250605.031.A3 16OS3.1.261016.125015728.QCPEGL.S release-keys" \
    BuildFingerprint=Redmi/warm_global/warm:16/BP2A.250605.031.A3/16OS3.1.261016.125015728.QCPEGL.S:user/release-keys \
    DeviceName=warm_global \
    DeviceProduct=warm

# GMS
PRODUCT_GMS_CLIENTID_BASE := android-xiaomi

# Lunaris / OTA properties
PRODUCT_PRODUCT_PROPERTIES += \
    persist.sys.battery_bypass_supported=true \
    ro.lunaris.maintainer=Shyam-vadgama \
    lineage.updater.uri=https://raw.githubusercontent.com/shyam-vadgama/warm_ota/luna/ota.json
