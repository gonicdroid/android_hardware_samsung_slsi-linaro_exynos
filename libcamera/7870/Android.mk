#
# Copyright (C) 2026 The LineageOS Project
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#      http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

LOCAL_PATH := $(call my-dir)

EXYNOS_LIBCAMERA_DIR := $(LOCAL_PATH)/..
EXYNOS_DIR := $(EXYNOS_LIBCAMERA_DIR)/..
COMMON_V2_DIR := ../common_v2
SOC_34XX_DIR := ../34xx
SOC_88XX_DIR := ../88xx

COMMON_C_INCLUDES := \
	$(LOCAL_PATH) \
	$(EXYNOS_LIBCAMERA_DIR)/34xx \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2 \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Activities \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Buffers \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Fusion \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Fusion/DofLut \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Ged \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/MCPipes \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/Pipes2 \
	$(EXYNOS_LIBCAMERA_DIR)/common_v2/SensorInfos \
	$(EXYNOS_DIR)/include \
	$(EXYNOS_DIR)/kernel-3.18-headers \
	system/media/camera/include \
	system/core/include \
	frameworks/native/include \
	frameworks/av/include \
	frameworks/av/camera/include

COMMON_CFLAGS := \
	-DSUPPORT_HAL3_3_METADATA \
	-Wno-unused-parameter \
	-Wno-unused-variable \
	-Wno-unused-function \
	-Wno-unused-private-field \
	-Wno-sign-compare \
	-Wno-reorder \
	-Wno-format \
	-Wno-writable-strings \
	-Wno-gnu-designator \
	-Wno-missing-field-initializers \
	-Wno-macro-redefined \
	-Wno-tautological-compare \
	-Wno-implicit-fallthrough \
	-Wno-overloaded-virtual \
	-Wno-unused-label \
	-Wno-infinite-recursion \
	-Wno-braced-scalar-init \
	-Wno-sometimes-uninitialized \
	-DLOG_NDEBUG=1

COMMON_SHARED_LIBRARIES := \
	libutils \
	libcutils \
	liblog \
	libbinder \
	libui \
	libhardware \
	libcamera_metadata \
	libexynosutils \
	libexynosv4l2 \
	libexynosgscaler \
	libcsc \
	libhwjpeg \
	libion \
	libion_exynos

COMMON_STATIC_LIBRARIES := \
	libexynoscamera_av_utils

COMMON_HEADER_LIBRARIES := \
	libhardware_headers \
	libutils_headers \
	libsystem_headers \
	libcutils_headers \
	media_plugin_headers

COMMON_V2_SRC := \
	$(COMMON_V2_DIR)/ExynosCameraFrame.cpp \
	$(COMMON_V2_DIR)/ExynosCameraFrameManager.cpp \
	$(COMMON_V2_DIR)/ExynosCameraFrameSelector.cpp \
	$(COMMON_V2_DIR)/ExynosCameraDualFrameSelector.cpp \
	$(COMMON_V2_DIR)/ExynosCameraMemory.cpp \
	$(COMMON_V2_DIR)/ExynosCameraNode.cpp \
	$(COMMON_V2_DIR)/ExynosCameraNodeJpegHAL.cpp \
	$(COMMON_V2_DIR)/ExynosCameraUtils.cpp \
	$(COMMON_V2_DIR)/ExynosCameraStreamManager.cpp \
	$(COMMON_V2_DIR)/Activities/ExynosCameraActivityBase.cpp \
	$(COMMON_V2_DIR)/Activities/ExynosCameraActivityAutofocus.cpp \
	$(COMMON_V2_DIR)/Activities/ExynosCameraActivityFlash.cpp \
	$(COMMON_V2_DIR)/Activities/ExynosCameraActivitySpecialCapture.cpp \
	$(COMMON_V2_DIR)/Activities/ExynosCameraActivityUCTL.cpp \
	$(COMMON_V2_DIR)/Buffers/ExynosCameraBufferLocker.cpp \
	$(COMMON_V2_DIR)/Buffers/ExynosCameraBufferManager.cpp \
	$(COMMON_V2_DIR)/Ged/ExynosCameraActivityAutofocusVendor.cpp \
	$(COMMON_V2_DIR)/Ged/ExynosCameraFrameSelectorVendor.cpp \
	$(COMMON_V2_DIR)/MCPipes/ExynosCameraMCPipe.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipe.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipe3AA.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipe3AA_ISP.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipe3AC.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeDIS.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeFlite.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeGSC.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeISP.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeISPC.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeJpeg.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeSCC.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeSCP.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeSTK_PICTURE.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeSTK_PREVIEW.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeUVS.cpp \
	$(COMMON_V2_DIR)/Pipes2/ExynosCameraPipeVRA.cpp \
	$(COMMON_V2_DIR)/SensorInfos/ExynosCameraSensorInfoBase.cpp \
	$(SOC_34XX_DIR)/ExynosCameraActivityControl.cpp \
	$(SOC_34XX_DIR)/ExynosCameraScalableSensor.cpp \
	$(SOC_34XX_DIR)/ExynosCameraUtilsModule.cpp

# ---------------------------------------------------------------------------
# 0. libexynoscamera_av_utils (CameraMetadata & CameraParameters for vendor)
# ---------------------------------------------------------------------------
include $(CLEAR_VARS)

LOCAL_MODULE := libexynoscamera_av_utils
LOCAL_PROPRIETARY_MODULE := true
LOCAL_MULTILIB := 32
LOCAL_MODULE_TAGS := optional

LOCAL_C_INCLUDES := \
	frameworks/av/camera/include \
	system/media/camera/include \
	system/media/private/camera/include \
	system/core/include

LOCAL_CFLAGS := \
	-Wno-unused-parameter \
	-Wno-sign-compare

LOCAL_SRC_FILES := \
	../../../../../frameworks/av/camera/CameraMetadata.cpp \
	../../../../../frameworks/av/camera/CameraParameters.cpp \
	../../../../../frameworks/av/camera/VendorTagDescriptor.cpp

LOCAL_SHARED_LIBRARIES := \
	libutils \
	libcutils \
	liblog \
	libbinder \
	libcamera_metadata

LOCAL_HEADER_LIBRARIES := \
	libutils_headers \
	libcutils_headers \
	libsystem_headers

include $(BUILD_STATIC_LIBRARY)

# ---------------------------------------------------------------------------
# 1. libexynoscamera3 (HAL3)
# ---------------------------------------------------------------------------
include $(CLEAR_VARS)

LOCAL_MODULE := libexynoscamera3
LOCAL_PROPRIETARY_MODULE := true
LOCAL_MULTILIB := 32
LOCAL_MODULE_TAGS := optional

LOCAL_C_INCLUDES := \
	$(COMMON_C_INCLUDES) \
	$(EXYNOS_LIBCAMERA_DIR)/34xx/hal3

LOCAL_CFLAGS := \
	$(COMMON_CFLAGS) \
	-DUSE_CAMERA2_API_SUPPORT

LOCAL_SRC_FILES := \
	$(COMMON_V2_SRC) \
	$(COMMON_V2_DIR)/ExynosCameraMetadataConverter.cpp \
	$(COMMON_V2_DIR)/ExynosCameraRequestManager.cpp \
	$(COMMON_V2_DIR)/SensorInfos/ExynosCamera3SensorInfoBase.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3FrameFactory.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3FrameFactoryPreview.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3FrameFactoryVision.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3FrameReprocessingFactory.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCamera3Parameters.cpp \
	$(SOC_34XX_DIR)/hal3/ExynosCameraSizeControl.cpp

LOCAL_SHARED_LIBRARIES := $(COMMON_SHARED_LIBRARIES)
LOCAL_STATIC_LIBRARIES := $(COMMON_STATIC_LIBRARIES)
LOCAL_HEADER_LIBRARIES := $(COMMON_HEADER_LIBRARIES)

include $(BUILD_SHARED_LIBRARY)

# ---------------------------------------------------------------------------
# 2. libexynoscamera (HAL1)
# ---------------------------------------------------------------------------
include $(CLEAR_VARS)

LOCAL_MODULE := libexynoscamera
LOCAL_PROPRIETARY_MODULE := true
LOCAL_MULTILIB := 32
LOCAL_MODULE_TAGS := optional

LOCAL_C_INCLUDES := \
	$(COMMON_C_INCLUDES) \
	$(EXYNOS_LIBCAMERA_DIR)/34xx/hal1 \
	$(EXYNOS_LIBCAMERA_DIR)/34xx/hal1/Ged

LOCAL_CFLAGS := $(COMMON_CFLAGS)

LOCAL_SRC_FILES := \
	$(COMMON_V2_SRC) \
	$(COMMON_V2_DIR)/ExynosCamera1MetadataConverter.cpp \
	ExynosCamera1SensorInfo.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCamera.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCamera1Parameters.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactory.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactory3aaIspM2M.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactory3aaIspM2MTpu.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactory3aaIspOtf.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactory3aaIspOtfTpu.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactoryFront.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactoryPreview.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameFactoryVision.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameReprocessingFactory.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraFrameReprocessingFactoryNV21.cpp \
	$(SOC_34XX_DIR)/hal1/ExynosCameraSizeControl.cpp \
	$(SOC_34XX_DIR)/hal1/Ged/ExynosCamera1ParametersVendor.cpp \
	$(SOC_34XX_DIR)/hal1/Ged/ExynosCameraVendor.cpp

LOCAL_SHARED_LIBRARIES := $(COMMON_SHARED_LIBRARIES)
LOCAL_STATIC_LIBRARIES := $(COMMON_STATIC_LIBRARIES)
LOCAL_HEADER_LIBRARIES := $(COMMON_HEADER_LIBRARIES)

include $(BUILD_SHARED_LIBRARY)

# ---------------------------------------------------------------------------
# 3. camera.universal7870 (HAL Module Interface)
# ---------------------------------------------------------------------------
include $(CLEAR_VARS)

LOCAL_MODULE := camera.universal7870
LOCAL_MODULE_RELATIVE_PATH := hw
LOCAL_PROPRIETARY_MODULE := true
LOCAL_MULTILIB := 32
LOCAL_MODULE_TAGS := optional

LOCAL_C_INCLUDES := \
	$(COMMON_C_INCLUDES) \
	$(EXYNOS_LIBCAMERA_DIR)/34xx/hal3 \
	$(EXYNOS_LIBCAMERA_DIR)/34xx/hal1

LOCAL_CFLAGS := \
	$(COMMON_CFLAGS) \
	-DUSE_CAMERA2_API_SUPPORT

LOCAL_SRC_FILES := \
	$(COMMON_V2_DIR)/ExynosCamera3Interface.cpp

LOCAL_SHARED_LIBRARIES := \
	$(COMMON_SHARED_LIBRARIES) \
	libexynoscamera3 \
	libexynoscamera

LOCAL_HEADER_LIBRARIES := $(COMMON_HEADER_LIBRARIES)

include $(BUILD_SHARED_LIBRARY)
