#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB3DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFB37D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB3830)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB3CA0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonExitTargetInfoRow_TypeDefinitionIndex = 86260;

	class MonoDiceyDungeonExitTargetInfoRow : public ::Sofa::BaseSofaControl
	{
	public:
		::RPG::Client::TextID _MissionNameTextID; // 0x40
		::System::Int32 _CurrentNodeOrderValue; // 0x50
		::System::Int32 _TotalNodeCountValue; // 0x54
		::UnityEngine::RectTransform* _StarInfoPanel; // 0x58
		::UnityEngine::UI::Text* _MissionName; // 0x60
		::UnityEngine::RectTransform* _Progress; // 0x68
		::UnityEngine::UI::Text* _CurrentNodeOrder; // 0x70
		::UnityEngine::UI::Text* _TotalNodeCount; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETUPVIEW_OFFSET))(this);
		}

		::System::Void SetProgress(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETPROGRESS_OFFSET))(this, a1, a2);
		}

	};
}
