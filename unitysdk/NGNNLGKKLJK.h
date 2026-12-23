#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class NGNNLGKKLJK;

#define NGNNLGKKLJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2B3280)
#define NGNNLGKKLJK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2B3290)
#define NGNNLGKKLJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2B3250)

inline static constexpr unsigned int NGNNLGKKLJK_TypeDefinitionIndex = 16761;

	class NGNNLGKKLJK : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* MNONIBHNAIE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNLGKKLJK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGNNLGKKLJK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NGNNLGKKLJK*))((::PBYTE)hIl2Cpp + NGNNLGKKLJK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NGNNLGKKLJK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NGNNLGKKLJK*))((::PBYTE)hIl2Cpp + NGNNLGKKLJK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
