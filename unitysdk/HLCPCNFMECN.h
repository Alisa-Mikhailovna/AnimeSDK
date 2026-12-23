#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIKMFOGHAO.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define HLCPCNFMECN_CTOR_OFFSET UNITYSDK_OFFSET(0x178331B0)
#define HLCPCNFMECN_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x178321F0)
#define HLCPCNFMECN_FJDKOFADIOF_OFFSET UNITYSDK_OFFSET(0x178322E0)
#define HLCPCNFMECN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17832FF0)
#define HLCPCNFMECN_LEHKGLNGAGF_OFFSET UNITYSDK_OFFSET(0x178331A0)
#define HLCPCNFMECN_LHKAHDPDIAK_OFFSET UNITYSDK_OFFSET(0x17832400)
#define HLCPCNFMECN_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0x178330F0)
#define HLCPCNFMECN_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0x17833040)
#define HLCPCNFMECN_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x17833180)
#define HLCPCNFMECN_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x17833140)

inline static constexpr unsigned int HLCPCNFMECN_TypeDefinitionIndex = 60189;

	class HLCPCNFMECN : public ::System::Object
	{
	public:
		::System::String* CGBLGAHEEKJ; // 0x10
		::UnityEngine::GameObject* PEEGKDBDBNO; // 0x18
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
		::MOIKMFOGHAO HBKCICMELMM; // 0x28
		::System::Action* CHOOMNGLJHI; // 0x48
		::System::Boolean CNHKFIINEBD; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_CTOR_OFFSET))(this);
		}

		::System::Void FHLALJENMHB(::RPG::GameCore::GameEntity* a1, ::MOIKMFOGHAO a2, ::System::Boolean a3, ::System::Action* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::MOIKMFOGHAO, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HLCPCNFMECN_FHLALJENMHB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void LHKAHDPDIAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCPCNFMECN_LHKAHDPDIAK_OFFSET))(this, a1);
		}

		::System::Void FJDKOFADIOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_FJDKOFADIOF_OFFSET))(this);
		}

		::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HLCPCNFMECN_ONSPAWNASYNC_OFFSET))(this, a1);
		}

		::System::Void OnCancelSpawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_ONCANCELSPAWN_OFFSET))(this);
		}

		::System::Boolean UseLightWeightDeactive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_USELIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		::MOIKMFOGHAO PEFLJDOKOIL()
		{
			return ((::MOIKMFOGHAO(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_PEFLJDOKOIL_OFFSET))(this);
		}

		::System::Boolean LEHKGLNGAGF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCPCNFMECN_LEHKGLNGAGF_OFFSET))(this);
		}

	};
