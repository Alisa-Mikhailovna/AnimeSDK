#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class ELACAGJJJHJ;
class FCOEMCEDLNL;
class HFDCLBMKDFI;

#define HFDCLBMKDFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF000F0)
#define HFDCLBMKDFI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF00100)
#define HFDCLBMKDFI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF000C0)

inline static constexpr unsigned int HFDCLBMKDFI_TypeDefinitionIndex = 16748;

	class HFDCLBMKDFI : public ::PLHBGIAIELH
	{
	public:
		::ELACAGJJJHJ* ACGPIJCIGNA; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDCLBMKDFI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFDCLBMKDFI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HFDCLBMKDFI*))((::PBYTE)hIl2Cpp + HFDCLBMKDFI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HFDCLBMKDFI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HFDCLBMKDFI*))((::PBYTE)hIl2Cpp + HFDCLBMKDFI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
