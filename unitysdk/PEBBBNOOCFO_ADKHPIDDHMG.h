#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MapRotation/HideNpcState.h"
#include "unitysdk/RPG/Client/MapRotation/LogicVisibleState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class MapNpcDef; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define PEBBBNOOCFO_ADKHPIDDHMG_CLEAR_OFFSET UNITYSDK_OFFSET(0xD187110)
#define PEBBBNOOCFO_ADKHPIDDHMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD1814B0)
#define PEBBBNOOCFO_ADKHPIDDHMG_HOLGGDMLIDM_OFFSET UNITYSDK_OFFSET(0xD17EC90)
#define PEBBBNOOCFO_ADKHPIDDHMG_LAKDAHKGACO_OFFSET UNITYSDK_OFFSET(0xD184110)
#define PEBBBNOOCFO_ADKHPIDDHMG_LHFELGIDOKE_OFFSET UNITYSDK_OFFSET(0xD183AA0)
#define PEBBBNOOCFO_ADKHPIDDHMG_LIAHPODKDMH_OFFSET UNITYSDK_OFFSET(0xD1814C0)
#define PEBBBNOOCFO_ADKHPIDDHMG_NEHLNJGGPLN_OFFSET UNITYSDK_OFFSET(0xD1815F0)
#define PEBBBNOOCFO_ADKHPIDDHMG_PMFDEGIBJPH_OFFSET UNITYSDK_OFFSET(0xD1841F0)

inline static constexpr unsigned int PEBBBNOOCFO_ADKHPIDDHMG_TypeDefinitionIndex = 63142;

	class PEBBBNOOCFO_ADKHPIDDHMG : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::String* POECNOICAHL; // 0x18
		::System::String* JLCLCMGLKKG; // 0x20
		::RPG::Client::MapNpcDef* ODOBMHNHNEB; // 0x28
		::RPG::Client::MapRotation::HideNpcState KDMKOHIAOBJ; // 0x30
		::System::UInt32 GJPPHJMHBPF; // 0x34
		::System::Boolean OCEMLKIOEEH; // 0x38
		::System::Byte _padding0[0x3];
		::RPG::Client::MapRotation::LogicVisibleState LPKPKFLDBGM; // 0x3C
		::System::Int32 PNOPMIDGGKD; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_CLEAR_OFFSET))(this);
		}

		::System::Boolean HOLGGDMLIDM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_HOLGGDMLIDM_OFFSET))(this);
		}

		::System::Void LAKDAHKGACO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_LAKDAHKGACO_OFFSET))(this);
		}

		::System::Void PMFDEGIBJPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_PMFDEGIBJPH_OFFSET))(this);
		}

		::System::Void NEHLNJGGPLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_NEHLNJGGPLN_OFFSET))(this);
		}

		::System::Void LHFELGIDOKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_LHFELGIDOKE_OFFSET))(this);
		}

		::System::Void LIAHPODKDMH(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PEBBBNOOCFO_ADKHPIDDHMG_LIAHPODKDMH_OFFSET))(this, a1, a2);
		}

	};
