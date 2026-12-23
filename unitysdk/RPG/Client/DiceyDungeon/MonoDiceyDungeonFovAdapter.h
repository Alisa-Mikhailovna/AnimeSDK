#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace RPG::Client { class NotifyHandler; }
namespace System { class Object; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_APPLY_OFFSET UNITYSDK_OFFSET(0xDFB3E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CJCACECLNLH_OFFSET UNITYSDK_OFFSET(0xDFB3E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB4180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_KNLLDIKKLNB_OFFSET UNITYSDK_OFFSET(0xDFB40F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFB4090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDFB3F70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonFovAdapter_TypeDefinitionIndex = 86416;

	class MonoDiceyDungeonFovAdapter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Cinemachine::CinemachineVirtualCamera* _Vcam; // 0x18
		::System::Single _Fov43; // 0x20
		::System::Single _Fov169; // 0x24
		::System::Single _Fov229; // 0x28
		::System::Byte _padding0[0x4];
		::RPG::Client::NotifyHandler* EBDAGIOFGBO; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_APPLY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void KNLLDIKKLNB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_KNLLDIKKLNB_OFFSET))(this, a1);
		}

		::System::Single CJCACECLNLH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONFOVADAPTER_CJCACECLNLH_OFFSET))(this);
		}

	};
}
