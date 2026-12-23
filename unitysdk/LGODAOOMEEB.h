#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class LGODAOOMEEB;
class PLHBGIAIELH;

#define LGODAOOMEEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F179230)
#define LGODAOOMEEB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F179240)
#define LGODAOOMEEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F179200)

inline static constexpr unsigned int LGODAOOMEEB_TypeDefinitionIndex = 16739;

	class LGODAOOMEEB : public ::PLHBGIAIELH
	{
	public:
		::Il2CppArray<::PLHBGIAIELH*>* HHKFOGDGLEE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGODAOOMEEB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LGODAOOMEEB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LGODAOOMEEB*))((::PBYTE)hIl2Cpp + LGODAOOMEEB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LGODAOOMEEB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LGODAOOMEEB*))((::PBYTE)hIl2Cpp + LGODAOOMEEB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
