#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class PBJEJLGCCAA;

#define PBJEJLGCCAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F368DD0)
#define PBJEJLGCCAA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F368DE0)
#define PBJEJLGCCAA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F368D10)

inline static constexpr unsigned int PBJEJLGCCAA_TypeDefinitionIndex = 20860;

	class PBJEJLGCCAA : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJEJLGCCAA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PBJEJLGCCAA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PBJEJLGCCAA*))((::PBYTE)hIl2Cpp + PBJEJLGCCAA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PBJEJLGCCAA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PBJEJLGCCAA*))((::PBYTE)hIl2Cpp + PBJEJLGCCAA_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
