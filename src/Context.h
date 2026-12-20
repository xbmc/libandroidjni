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
#include "ClassLoader.h"
#include "BroadcastReceiver.h"

struct ANativeActivity;
class CJNIIntent;
class CJNIPackageManager;
class CJNIBroadcastReceiver;
class CJNIIntentFilter;
class CJNIApplicationInfo;
class CJNIFile;
class CJNIContentResolver;
class CJNIWindow;
class CJNIResourcesTheme;
class CJNIResources;
class CJNIURI;

class CJNIContext
{
public:
  const jni::jhobject& get_raw() const { return m_context; }

  static std::string ACTIVITY_SERVICE;
  static std::string AUDIO_SERVICE;
  static std::string CONNECTIVITY_SERVICE;
  static std::string DISPLAY_SERVICE;
  static std::string INPUT_SERVICE;
  static std::string JOB_SCHEDULER_SERVICE;
  static std::string NOTIFICATION_SERVICE;
  static std::string NSD_SERVICE;
  static std::string POWER_SERVICE;
  static std::string STORAGE_SERVICE;

  static CJNIPackageManager GetPackageManager();
  static void startActivity(const CJNIIntent &intent);
  static jni::jhobject getSystemService(const std::string &service);
  static int checkCallingOrSelfPermission(const std::string &permission);
  static CJNIIntent registerReceiver(const CJNIBroadcastReceiver &receiver, const CJNIIntentFilter &filter);
  static CJNIIntent registerReceiver(const CJNIIntentFilter &filter);
  static void unregisterReceiver(const CJNIBroadcastReceiver &receiver);
  static void sendBroadcast(const CJNIIntent &intent);
  static CJNIIntent getIntent();
  static CJNIClassLoader getClassLoader();
  static CJNIApplicationInfo getApplicationInfo();
  static std::string getPackageName();
  static std::string getPackageResourcePath();
  static CJNIFile getCacheDir();
  static CJNIFile getFilesDir();
  static CJNIFile getDir(const std::string &path, int mode);
  static CJNIFile getExternalFilesDir(const std::string &path);
  static CJNIContentResolver getContentResolver();
  static CJNIWindow getWindow();
  static CJNIResourcesTheme getTheme();
  static CJNIResources getResources();
  static void grantUriPermission(const std::string& package, const CJNIURI& uri, int flags);

protected:
  CJNIContext(const ANativeActivity *nativeActivity);
  ~CJNIContext();

  static jni::jhobject m_context;

protected:
  CJNIContext();

  void PopulateStaticFields();
  void operator=(CJNIContext const&){};
};
