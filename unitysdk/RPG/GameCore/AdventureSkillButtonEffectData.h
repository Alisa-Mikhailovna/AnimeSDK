#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F4930)
#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF9F4910)
#define RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xF9F4920)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AdventureSkillButtonEffectData_TypeDefinitionIndex = 59215;

	class AdventureSkillButtonEffectData : public ::System::Object
	{
	public:
		::System::String* _PrefabPath_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Void set_PrefabPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ADVENTURESKILLBUTTONEFFECTDATA_SET_PREFABPATH_OFFSET))(this, a1);
		}

	};
}
