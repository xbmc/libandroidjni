#pragma once
/*
 *      Copyright (C) 2013 Team XBMC
 *      http://xbmc.org
 *
 *  This Program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 2, or (at your option)
 *  any later version.
 *
 *  This Program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with XBMC; see the file COPYING.  If not, see
 *  <http://www.gnu.org/licenses/>.
 *
 */

#include "JNIBase.h"

class CJNIWakeLock;

class CJNIPowerManager : public CJNIBase
{
public:
  CJNIPowerManager(const jni::jhobject &object) : CJNIBase(object) {};
  ~CJNIPowerManager() {};

  bool isInteractive();
  CJNIWakeLock  newWakeLock(int levelAndFlags, const std::string &name);
  void          reboot(const std::string &reason);
  void          goToSleep(int64_t timestamp);

  static void   PopulateStaticFields();

  // Deprecated in API level 17
  static int FULL_WAKE_LOCK;
  // Deprecated in API level 15
  static int SCREEN_BRIGHT_WAKE_LOCK;
  static int ON_AFTER_RELEASE;

private:
  CJNIPowerManager();
};
