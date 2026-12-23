#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
namespace RPG::Client { class CameraNamedDynamicOffset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE30DEF0)
#define RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_ICCPFNGEDEB_OFFSET UNITYSDK_OFFSET(0xE30DE10)

namespace RPG::Client
{
	inline static constexpr unsigned int FightModuleTimelineOffsetConfig_TypeDefinitionIndex = 72842;

	class FightModuleTimelineOffsetConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::CameraNamedDynamicOffset*>* DynamicOffsetByNameConfigList; // 0x18
		// static const ::System::String* RuntimeAssetPath; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_CTOR_OFFSET))(this);
		}

		::RPG::Client::CameraNamedDynamicOffset* ICCPFNGEDEB(::System::String* a1)
		{
			return ((::RPG::Client::CameraNamedDynamicOffset*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIGHTMODULETIMELINEOFFSETCONFIG_ICCPFNGEDEB_OFFSET))(this, a1);
		}

	};
}
