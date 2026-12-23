#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class CFBPFPFEJGB;
class FCOEMCEDLNL;

#define CFBPFPFEJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC29AB0)
#define CFBPFPFEJGB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC29AC0)
#define CFBPFPFEJGB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC299E0)

inline static constexpr unsigned int CFBPFPFEJGB_TypeDefinitionIndex = 16744;

	class CFBPFPFEJGB : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBPFPFEJGB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CFBPFPFEJGB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CFBPFPFEJGB*))((::PBYTE)hIl2Cpp + CFBPFPFEJGB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CFBPFPFEJGB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CFBPFPFEJGB*))((::PBYTE)hIl2Cpp + CFBPFPFEJGB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
