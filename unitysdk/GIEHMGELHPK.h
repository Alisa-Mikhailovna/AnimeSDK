#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class GIEHMGELHPK;

#define GIEHMGELHPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAC300)
#define GIEHMGELHPK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAC310)
#define GIEHMGELHPK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEAC230)

inline static constexpr unsigned int GIEHMGELHPK_TypeDefinitionIndex = 16750;

	class GIEHMGELHPK : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIEHMGELHPK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GIEHMGELHPK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GIEHMGELHPK*))((::PBYTE)hIl2Cpp + GIEHMGELHPK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GIEHMGELHPK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GIEHMGELHPK*))((::PBYTE)hIl2Cpp + GIEHMGELHPK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
