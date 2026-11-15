/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

#include "data/data_messages.h"

class HistoryItem;

namespace Main {
class Session;
} // namespace Main

namespace Storage {
struct MessageHistoryEntry;
} // namespace Storage

namespace Window {
class SessionController;
} // namespace Window

namespace HistoryView {

void ShowMessageHistory(
	not_null<Window::SessionController*> controller,
	PeerId peer,
	MsgId message = {},
	QString search = {},
	Data::MessagePosition position = Data::MaxMessagePosition);
[[nodiscard]] std::shared_ptr<HistoryItem> CreateMessageHistoryItem(
	not_null<Main::Session*> session,
	const Storage::MessageHistoryEntry &entry,
	const QString &search);
void RemoveMessageHistory(
	not_null<Window::SessionController*> controller,
	FullMsgId message,
	qint64 recordId = 0);

} // namespace HistoryView
