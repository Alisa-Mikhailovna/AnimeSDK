#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class ICIJIDDDJBK;
class PLHBGIAIELH;

#define ICIJIDDDJBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5CE40)
#define ICIJIDDDJBK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF5CE50)
#define ICIJIDDDJBK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5CE10)

inline static constexpr unsigned int ICIJIDDDJBK_TypeDefinitionIndex = 16738;

	class ICIJIDDDJBK : public ::PLHBGIAIELH
	{
	public:
		::Il2CppArray<::PLHBGIAIELH*>* HHKFOGDGLEE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIJIDDDJBK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ICIJIDDDJBK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ICIJIDDDJBK*))((::PBYTE)hIl2Cpp + ICIJIDDDJBK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ICIJIDDDJBK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ICIJIDDDJBK*))((::PBYTE)hIl2Cpp + ICIJIDDDJBK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
