#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class GOJAIPLCGPI;
namespace RPG::GameCore { class TargetEvaluator; }

#define GOJAIPLCGPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EED0700)
#define GOJAIPLCGPI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EED0710)
#define GOJAIPLCGPI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EED06D0)

inline static constexpr unsigned int GOJAIPLCGPI_TypeDefinitionIndex = 23467;

	class GOJAIPLCGPI : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
		::System::Boolean MOKNCFJICIC; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJAIPLCGPI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GOJAIPLCGPI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GOJAIPLCGPI*))((::PBYTE)hIl2Cpp + GOJAIPLCGPI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GOJAIPLCGPI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GOJAIPLCGPI*))((::PBYTE)hIl2Cpp + GOJAIPLCGPI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
