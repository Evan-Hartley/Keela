//
// Created by brand on 5/26/2025.
//

#pragma once
#ifndef FRAMEBOX_H
#define FRAMEBOX_H

namespace Keela {
class FrameBox : public Gtk::Frame {
   public:
	FrameBox();
	explicit FrameBox(const std::string& title);
	//explicit FrameBox(const std::string& title, Gtk::Orientation orientation = Gtk::ORIENTATION_HORIZONTAL);
	void add(Widget& widget);
	void set_spacing(int i);

   private:
	Gtk::Box m_box;
};
}  // namespace Keela
#endif  // FRAMEBOX_H
