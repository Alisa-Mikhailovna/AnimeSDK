#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class DNICMPIGJMC;
class FCOEMCEDLNL;

#define DNICMPIGJMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED92DE0)
#define DNICMPIGJMC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED92DF0)
#define DNICMPIGJMC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED92DB0)

inline static constexpr unsigned int DNICMPIGJMC_TypeDefinitionIndex = 20843;

	class DNICMPIGJMC : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::UInt32 MLDLOJJBIJD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNICMPIGJMC_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DNICMPIGJMC* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DNICMPIGJMC*))((::PBYTE)hIl2Cpp + DNICMPIGJMC_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DNICMPIGJMC* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DNICMPIGJMC*))((::PBYTE)hIl2Cpp + DNICMPIGJMC_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
