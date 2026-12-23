#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }

#define AMGDILBAPOM_LENCCMGOMCM_CTOR_OFFSET UNITYSDK_OFFSET(0x17098880)
#define AMGDILBAPOM_LENCCMGOMCM_ENMAHFHIFJO_OFFSET UNITYSDK_OFFSET(0x17098040)
#define AMGDILBAPOM_LENCCMGOMCM_EOMAGACMIPL_OFFSET UNITYSDK_OFFSET(0x17098B00)
#define AMGDILBAPOM_LENCCMGOMCM_NBHCMAPGMMM_OFFSET UNITYSDK_OFFSET(0x17098890)
#define AMGDILBAPOM_LENCCMGOMCM_NCMDBLNGHLK_OFFSET UNITYSDK_OFFSET(0x17098360)

inline static constexpr unsigned int AMGDILBAPOM_LENCCMGOMCM_TypeDefinitionIndex = 60830;

	class AMGDILBAPOM_LENCCMGOMCM : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Int32 LHNHPNCPHOJ; // 0x18
		::System::UInt32 LLDCHLHNADA; // 0x1C
		::System::UInt32 GDBJDAOOCOH; // 0x20
		::System::Int32 EOCKCIGOFMG; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGDILBAPOM_LENCCMGOMCM_CTOR_OFFSET))(this);
		}

		::System::Boolean NBHCMAPGMMM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGDILBAPOM_LENCCMGOMCM_NBHCMAPGMMM_OFFSET))(this);
		}

		::System::Boolean EOMAGACMIPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGDILBAPOM_LENCCMGOMCM_EOMAGACMIPL_OFFSET))(this);
		}

		::System::Void ENMAHFHIFJO(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + AMGDILBAPOM_LENCCMGOMCM_ENMAHFHIFJO_OFFSET))(this, a1);
		}

		::System::Void NCMDBLNGHLK(::RPG::GameCore::TaskContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + AMGDILBAPOM_LENCCMGOMCM_NCMDBLNGHLK_OFFSET))(this, a1);
		}

	};
