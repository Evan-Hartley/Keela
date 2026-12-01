//
// Created by brand on 5/26/2025.
//
#include "../keela-pch/KeelaPCH.h"

#include "keela-widgets/framebox.h"

Keela::FrameBox::FrameBox() {
	Gtk::Frame::set_child(m_box);
}

Keela::FrameBox::FrameBox(const std::string& title) : Frame() {
	set_label(title);
	//m_box.set_orientation(orientation);
}

void Keela::FrameBox::add(Widget& widget) {
	m_box.append(widget);
}

void Keela::FrameBox::set_spacing(const int i) {
	m_box.set_spacing(i);
}
