#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class PENDGPOANNJ;

#define PENDGPOANNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37ACB0)
#define PENDGPOANNJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37ACC0)
#define PENDGPOANNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37ABE0)

inline static constexpr unsigned int PENDGPOANNJ_TypeDefinitionIndex = 16754;

	class PENDGPOANNJ : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENDGPOANNJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PENDGPOANNJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PENDGPOANNJ*))((::PBYTE)hIl2Cpp + PENDGPOANNJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PENDGPOANNJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PENDGPOANNJ*))((::PBYTE)hIl2Cpp + PENDGPOANNJ_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
