//
// SPDX-FileCopyrightText: The LineageOS Project
// SPDX-License-Identifier: Apache-2.0
//

#include <cstdint>
#include <string>

#include <binder/IBinder.h>
#include <gui/Surface.h>
#include <gui/SurfaceComposerClient.h>
#include <utils/Errors.h>
#include <utils/StrongPointer.h>

extern "C" android::status_t
_ZN7android21SurfaceComposerClient11Transaction17setDisplaySurfaceERKNS_2spINS_7IBinderEEERKNS2_INS_7SurfaceEEE(
        android::SurfaceComposerClient::Transaction* self,
        const android::sp<android::IBinder>& token,
        const android::sp<android::Surface>& surface) {
    android::sp<android::IGraphicBufferProducer> igbp;
    if (surface != nullptr) {
        igbp = surface->getIGraphicBufferProducer();
    }
    return self->setDisplaySurface(token, igbp);
}

android::sp<android::IBinder> wfd_createVirtualDisplay_shim(
        const std::string& displayName,
        bool isSecure,
        bool optimizeForPower,
        const std::string& uniqueId,
        uint32_t /*unused*/,
        float requestedRefreshRate)
        __asm__("_ZN7android21SurfaceComposerClient20createVirtualDisplayERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbbS9_jf");

android::sp<android::IBinder> wfd_createVirtualDisplay_shim(
        const std::string& displayName,
        bool isSecure,
        bool optimizeForPower,
        const std::string& uniqueId,
        uint32_t /*unused*/,
        float requestedRefreshRate) {
    return android::SurfaceComposerClient::createVirtualDisplay(
            displayName, isSecure, optimizeForPower, uniqueId, requestedRefreshRate);
}
