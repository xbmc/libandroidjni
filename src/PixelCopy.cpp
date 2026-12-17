/*
 * Copyright (C) 2026 Team Kodi
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "PixelCopy.h"

#include "jutils-details.hpp"

using namespace jni;

void CJNIPixelCopy::request(const CJNISurface& source,
                            const CJNIBitmap& destination,
                            const jhobject& listener,
                            const jhobject& handler)
{
  call_static_method<void>(
      "android/view/PixelCopy", "request",
      "(Landroid/view/Surface;Landroid/graphics/Bitmap;"
      "Landroid/view/PixelCopy$OnPixelCopyFinishedListener;Landroid/os/Handler;)V",
      source.get_raw(), destination.get_raw(), listener, handler);
}

void CJNIPixelCopy::request(const CJNISurfaceView& source,
                            const CJNIBitmap& destination,
                            const jhobject& listener,
                            const jhobject& handler)
{
  call_static_method<void>(
      "android/view/PixelCopy", "request",
      "(Landroid/view/SurfaceView;Landroid/graphics/Bitmap;"
      "Landroid/view/PixelCopy$OnPixelCopyFinishedListener;Landroid/os/Handler;)V",
      source.get_raw(), destination.get_raw(), listener, handler);
}

void CJNIPixelCopy::request(const CJNISurfaceView& source,
                            const CJNIRect& sourceRect,
                            const CJNIBitmap& destination,
                            const jhobject& listener,
                            const jhobject& handler)
{
  if (CJNIBase::GetSDKVersion() >= 26)
  {
    call_static_method<void>(
        "android/view/PixelCopy", "request",
        "(Landroid/view/SurfaceView;Landroid/graphics/Rect;Landroid/graphics/Bitmap;"
        "Landroid/view/PixelCopy$OnPixelCopyFinishedListener;Landroid/os/Handler;)V",
        source.get_raw(), sourceRect.get_raw(), destination.get_raw(), listener, handler);
  }
}
