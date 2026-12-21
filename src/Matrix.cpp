/*
 * Copyright (C) 2026 Team Kodi
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "Matrix.h"

#include "jutils-details.hpp"

using namespace jni;

CJNIMatrix::CJNIMatrix() : CJNIBase("android/graphics/Matrix")
{
  m_object = new_object(GetClassName(), "<init>", "()V");
}

void CJNIMatrix::setScale(float scaleX, float scaleY)
{
  call_method<void>(m_object, "setScale", "(FF)V", static_cast<jfloat>(scaleX),
                    static_cast<jfloat>(scaleY));
}
