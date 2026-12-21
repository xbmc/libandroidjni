#pragma once

/*
 * Copyright (C) 2026 Team Kodi
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "Bitmap.h"
#include "JNIBase.h"
#include "Rect.h"
#include "Surface.h"
#include "SurfaceView.h"

class CJNIPixelCopy
{
public:
  static constexpr int SUCCESS = 0;

  static void request(const CJNISurface& source,
                      const CJNIBitmap& destination,
                      const jni::jhobject& listener,
                      const jni::jhobject& handler);
  static void request(const CJNISurfaceView& source,
                      const CJNIBitmap& destination,
                      const jni::jhobject& listener,
                      const jni::jhobject& handler);
  static void request(const CJNISurfaceView& source,
                      const CJNIRect& sourceRect,
                      const CJNIBitmap& destination,
                      const jni::jhobject& listener,
                      const jni::jhobject& handler);

private:
  CJNIPixelCopy() = delete;
};
