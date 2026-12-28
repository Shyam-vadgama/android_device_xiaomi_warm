//
// SPDX-FileCopyrightText: The LineageOS Project
// SPDX-License-Identifier: Apache-2.0
//

#include <cstddef>
#include <cstdint>

extern "C" size_t _ZNSt3__113__hash_memoryEPKvm(const void* ptr, size_t len) {
    const auto* bytes = static_cast<const uint8_t*>(ptr);
    uint64_t hash = 14695981039346656037ULL;
    for (size_t i = 0; i < len; ++i) {
        hash ^= static_cast<uint64_t>(bytes[i]);
        hash *= 1099511628211ULL;
    }
    return static_cast<size_t>(hash);
}
