//
// Created by brand on 6/7/2025.
//

#include "../keela-pch/KeelaPCH.h"

#include "keela-pipeline/caps.h"

#include "keela-pipeline/utils.h"

Keela::Caps::Caps() {
	// auto caps = gst_caps_new_simple("video/x-raw", nullptr);
	auto f = gst_structure_new_empty("video/x-raw");
	auto caps = gst_caps_new_full(f, nullptr);
	m_caps = std::shared_ptr<GstCaps>(caps, delete_caps);
}

Keela::Caps::Caps(GstCaps *c, bool copy) {
	assert(c != nullptr);
	if(!GST_IS_CAPS(c)) {
		throw std::invalid_argument("Object is not a GstCaps");
	}
	GstCaps *tmp_caps;
	if(copy) {
		SPDLOG_DEBUG("creating copy of caps");
		auto caps_copy = gst_caps_copy(c);
		if(!caps_copy) {
			throw std::invalid_argument("failed to copy caps");
		}
		tmp_caps = caps_copy;
	} else {
		tmp_caps = c;
	}
	m_caps = std::shared_ptr<GstCaps>(tmp_caps, delete_caps);
}

Keela::Caps::~Caps() {
	// if(m_caps) {
	//	auto str = gst_caps_to_string(*this);

	//		spdlog::debug("{}:\n{}", __func__, str);
	//		g_free(str);
	//	}
}

Keela::Caps::operator struct _GstCaps *() const {
	return m_caps.get();
}

void Keela::Caps::set_framerate(const int numerator, const int denominator) {
	set_props("framerate", GST_TYPE_FRACTION, numerator, denominator);
}

void Keela::Caps::set_resolution(const int width, const int height) {
	set_props("width", G_TYPE_INT, width, "height", G_TYPE_INT, height);
}
void Keela::Caps::set_format(const std::string &format) {
	set_props("format", G_TYPE_STRING, format.c_str());
}
void Keela::Caps::set_depth(const gint depth) {
	set_props("depth", G_TYPE_INT, depth);
}
