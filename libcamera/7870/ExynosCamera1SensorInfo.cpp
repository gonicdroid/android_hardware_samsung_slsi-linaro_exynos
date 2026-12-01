#define LOG_TAG "ExynosCamera1SensorInfo"
#include <cutils/log.h>
#include "ExynosCameraSensorInfo.h"

namespace android {

struct ExynosSensorInfoBase *createExynosCamera1SensorInfo(int cameraId)
{
    int sensorId = getSensorId(cameraId);
    if (sensorId < 0) {
        ALOGE("ERR(%s[%d]): invalid sensorId %d for cam %d", __FUNCTION__, __LINE__, sensorId, cameraId);
        return NULL;
    }

    switch (sensorId) {
    case SENSOR_NAME_S5K3L2:
        return new ExynosSensorS5K3L2Base();
    case SENSOR_NAME_S5K5E3:
        return new ExynosSensorS5K5E3Base();
    case SENSOR_NAME_S5K3P3:
        return new ExynosSensorS5K3P3Base();
    case SENSOR_NAME_S5K4H5YC:
        return new ExynosSensorS5K4H5YCBase();
    case SENSOR_NAME_S5K3M3:
        return new ExynosSensorS5K3M3Base();
    case SENSOR_NAME_IMX219:
        return new ExynosSensorIMX219Base();
    case SENSOR_NAME_IMX258:
        return new ExynosSensorS5K3L2Base();
    default:
        ALOGW("WRN(%s[%d]): unknown sensorId %d, using base info", __FUNCTION__, __LINE__, sensorId);
        return new ExynosSensorInfoBase();
    }
}

} // namespace android
