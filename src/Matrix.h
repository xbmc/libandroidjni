/*
 * Copyright (C) 2026 Team Kodi
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#pragma once

#include "JNIBase.h"

class CJNIMatrix : public CJNIBase
{
public:
  CJNIMatrix();
  explicit CJNIMatrix(const jni::jhobject& object) : CJNIBase(object) {}

  void setScale(float scaleX, float scaleY);
};
