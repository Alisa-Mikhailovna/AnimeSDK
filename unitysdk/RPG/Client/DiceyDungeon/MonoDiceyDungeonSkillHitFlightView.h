#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BMMDNDJIFNH;
namespace RPG::Client::DiceyDungeon { class DiceyDungeonSkillHitFlightConfig; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC8740)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDFC7D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__GETFLIGHTITEM_OFFSET UNITYSDK_OFFSET(0xDFC8330)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC8290)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC7E20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__SETFLIGHTROTATION_OFFSET UNITYSDK_OFFSET(0xDFC8390)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonSkillHitFlightView_TypeDefinitionIndex = 86360;

	class MonoDiceyDungeonSkillHitFlightView : public ::Sofa::BaseSofaControl
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitFlightConfig* _FlightConfig; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* _PlayerFlightItem; // 0x48
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* _EnemyFlightItem; // 0x50
		::UnityEngine::Quaternion _PlayerInitialLocalRotation; // 0x58
		::UnityEngine::Quaternion _EnemyInitialLocalRotation; // 0x68
		// static const ::System::Object PlayerFlightPrefabIndex; // 0x0
		// static const ::System::Object EnemyFlightPrefabIndex; // 0x0
		// static const ::System::Object PlayerBaseDirectionAngle; // 0x0
		// static const ::System::Object EnemyBaseDirectionAngle; // 0x0
		// static const ::System::Object MinDirectionSqrMagnitude; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayAsync(::BMMDNDJIFNH* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BMMDNDJIFNH*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW_PLAYASYNC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		::System::Void _OnBindViewModel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__ONBINDVIEWMODEL_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* _GetFlightItem(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__GETFLIGHTITEM_OFFSET))(this, a1);
		}

		::System::Void _SetFlightRotation(::UnityEngine::RectTransform* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLHITFLIGHTVIEW__SETFLIGHTROTATION_OFFSET))(this, a1, a2, a3, a4);
		}

	};
}
