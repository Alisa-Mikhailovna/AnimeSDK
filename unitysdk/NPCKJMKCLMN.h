#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class ELACAGJJJHJ;
class FCOEMCEDLNL;
class NPCKJMKCLMN;

#define NPCKJMKCLMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E0A60)
#define NPCKJMKCLMN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E0A70)
#define NPCKJMKCLMN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E0A30)

inline static constexpr unsigned int NPCKJMKCLMN_TypeDefinitionIndex = 16743;

	class NPCKJMKCLMN : public ::PLHBGIAIELH
	{
	public:
		::ELACAGJJJHJ* ACGPIJCIGNA; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCKJMKCLMN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NPCKJMKCLMN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NPCKJMKCLMN*))((::PBYTE)hIl2Cpp + NPCKJMKCLMN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NPCKJMKCLMN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NPCKJMKCLMN*))((::PBYTE)hIl2Cpp + NPCKJMKCLMN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
