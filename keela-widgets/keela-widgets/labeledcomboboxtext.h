//
// Created by brand on 5/31/2025.
//
#pragma once
#ifndef LABELEDCOMBOBOXTEXT_H
#define LABELEDCOMBOBOXTEXT_H

namespace Keela {
class LabeledComboBoxText : public Gtk::Box {
   public:
	explicit LabeledComboBoxText(const std::string &name);

	Gtk::ComboBoxText m_combo;

   private:
	Gtk::Label m_label;
};
}  // namespace Keela
#endif  // LABELEDCOMBOBOXTEXT_H
