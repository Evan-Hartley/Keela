//
// Created by brand on 5/26/2025.
//
#include "../keela-pch/KeelaPCH.h"

#include "keela-widgets/labeledspinbutton.h"

Keela::LabeledSpinButton::LabeledSpinButton(const std::string& label) : Box() {
	m_label.set_label(label);
	m_label.set_mnemonic_widget(m_spin);
	set_spacing(10);
	set_margin_top(5);
	set_margin_bottom(5);
	set_margin_start(5);
	set_margin_end(5);
	Keela::LabeledSpinButton::append(m_spin);
	Keela::LabeledSpinButton::append(m_label);
}
