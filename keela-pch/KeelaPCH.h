#pragma once

#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <atomic>
#include <set>
#include <memory>
#include <ctime>
#include <filesystem>
#include <sstream>
#include <stdexcept>
#include <bit>
#include <execution>
#include <ranges>
#include <thread>


#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif


#include "../vendor/glad/include/glad/glad.h"

#include <spdlog/spdlog.h>
#include <spdlog/cfg/env.h>
#include <gio/gio.h>
#include <glibmm-2.68/glibmm/main.h>
#include <glibmm-2.68/glibmm.h>
#include <giomm-2.68/giomm.h>
#include <gtkmm-4.0/gtkmm.h>
#include <gtkmm/application.h>
#include <gtkmm/box.h>
#include <gtkmm/window.h>
#include <gtkmm/label.h>
#include <gtkmm/glarea.h>
#include <gtkmm/drawingarea.h>
#include <gtest/gtest.h>
#include <aravis-0.8/arv.h>
#include <gst/gst.h>
#include <gst/gstelement.h>
#include <gst/base/gstpushsrc.h>
#include <gst/gst.h>
#include <gst/video/video.h>
#include <gst/video/video-format.h>
#include <gst/video/video-info.h>
#include <gstreamer-1.0/gst/gst.h>
#include <sigc++/signal.h>
#include <plugin_init.h>
#include <math.h>
#include <string.h>