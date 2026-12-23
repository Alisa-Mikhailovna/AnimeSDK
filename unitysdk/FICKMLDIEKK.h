#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class FICKMLDIEKK;

#define FICKMLDIEKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4D820)
#define FICKMLDIEKK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE4D830)
#define FICKMLDIEKK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4D7F0)

inline static constexpr unsigned int FICKMLDIEKK_TypeDefinitionIndex = 16769;

	class FICKMLDIEKK : public ::BLGLCHAIDCK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FICKMLDIEKK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FICKMLDIEKK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FICKMLDIEKK*))((::PBYTE)hIl2Cpp + FICKMLDIEKK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FICKMLDIEKK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FICKMLDIEKK*))((::PBYTE)hIl2Cpp + FICKMLDIEKK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
