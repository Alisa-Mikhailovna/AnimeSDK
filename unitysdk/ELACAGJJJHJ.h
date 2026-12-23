#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class ELACAGJJJHJ;
class FCOEMCEDLNL;

#define ELACAGJJJHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDE7530)
#define ELACAGJJJHJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDE7540)
#define ELACAGJJJHJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDE7490)

inline static constexpr unsigned int ELACAGJJJHJ_TypeDefinitionIndex = 16727;

	class ELACAGJJJHJ : public ::HCNODPOFADM
	{
	public:
		::System::UInt32 DFEJABODPGM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELACAGJJJHJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ELACAGJJJHJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ*))((::PBYTE)hIl2Cpp + ELACAGJJJHJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ELACAGJJJHJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ*))((::PBYTE)hIl2Cpp + ELACAGJJJHJ_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
