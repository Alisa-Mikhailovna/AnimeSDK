#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class GEOJAFFIJOB;

#define GEOJAFFIJOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE96AC0)
#define GEOJAFFIJOB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE96AD0)
#define GEOJAFFIJOB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE96A00)

inline static constexpr unsigned int GEOJAFFIJOB_TypeDefinitionIndex = 22484;

	class GEOJAFFIJOB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOJAFFIJOB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GEOJAFFIJOB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GEOJAFFIJOB*))((::PBYTE)hIl2Cpp + GEOJAFFIJOB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GEOJAFFIJOB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GEOJAFFIJOB*))((::PBYTE)hIl2Cpp + GEOJAFFIJOB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
