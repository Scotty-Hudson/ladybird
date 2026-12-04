/*
 * Copyright (c) 2026-present, the Ladybird developers.
 *
 * SPDX-License-Identifier: BSD-2-Clause
 */

#include <LibGC/CompressedPointer.h>

namespace GC {

FlatPtr decompress_nonnull(u32 compressed, FlatPtr heap_region_base)
{
    return heap_region_base + (static_cast<FlatPtr>(compressed) << COMPRESSED_POINTER_SHIFT);
}

}
