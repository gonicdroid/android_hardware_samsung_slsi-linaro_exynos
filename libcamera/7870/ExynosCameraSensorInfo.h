#ifndef EXYNOS_CAMERA_SENSOR_INFO_H__
#define EXYNOS_CAMERA_SENSOR_INFO_H__

#include "ExynosCameraSensorInfoBase.h"
#ifdef USE_CAMERA2_API_SUPPORT
#include "ExynosCamera3SensorInfoBase.h"
#else
namespace android {
struct ExynosSensorInfoBase *createExynosCamera1SensorInfo(int cameraId);
}
#endif

#endif /* EXYNOS_CAMERA_SENSOR_INFO_H__ */
