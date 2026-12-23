#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class CHINLBAINGO;
class FCOEMCEDLNL;

#define CHINLBAINGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC30480)
#define CHINLBAINGO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC30490)
#define CHINLBAINGO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC303B0)

inline static constexpr unsigned int CHINLBAINGO_TypeDefinitionIndex = 16745;

	class CHINLBAINGO : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHINLBAINGO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CHINLBAINGO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CHINLBAINGO*))((::PBYTE)hIl2Cpp + CHINLBAINGO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CHINLBAINGO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CHINLBAINGO*))((::PBYTE)hIl2Cpp + CHINLBAINGO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
