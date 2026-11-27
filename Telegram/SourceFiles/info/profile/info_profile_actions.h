/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

#include "base/object_ptr.h"
#include "data/data_msg_id.h"
#include "ui/wrap/vertical_blocks.h"

class PeerData;

namespace Main {
class SessionShow;
} // namespace Main

namespace Ui {
class RpWidget;
class VerticalLayout;
template <typename Widget>
class SlideWrap;
} // namespace Ui

namespace Data {
class ForumTopic;
class SavedSublist;
} // namespace Data

namespace Info {
class Controller;
} // namespace Info

namespace Info::Profile {

extern const char kOptionShowPeerIdBelowAbout[];
extern const char kOptionShowChannelJoinedBelowAbout[];

struct Origin;

object_ptr<Ui::SlideWrap<Ui::VerticalLayout>> CreatePeerIdRow(
	QWidget *parent,
	not_null<PeerData*> peer,
	std::shared_ptr<Main::SessionShow> show,
	MsgId topicRootId = 0);

void AddActionsBlocks(
	Ui::VerticalBlocks blocks,
	not_null<Controller*> controller,
	not_null<PeerData*> peer);

object_ptr<Ui::RpWidget> SetupChannelMembersAndManage(
	not_null<Controller*> controller,
	not_null<Ui::RpWidget*> parent,
	not_null<PeerData*> peer);

void AddDetailsBlocks(
	Ui::VerticalBlocks blocks,
	not_null<Controller*> controller,
	not_null<PeerData*> peer,
	Data::ForumTopic *topic,
	Data::SavedSublist *sublist,
	Origin origin);

} // namespace Info::Profile

