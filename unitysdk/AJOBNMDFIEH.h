#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class AJOBNMDFIEH;
class FCOEMCEDLNL;

#define AJOBNMDFIEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE4030)
#define AJOBNMDFIEH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECE4040)
#define AJOBNMDFIEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE3F60)

inline static constexpr unsigned int AJOBNMDFIEH_TypeDefinitionIndex = 16746;

	class AJOBNMDFIEH : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOBNMDFIEH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AJOBNMDFIEH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH*))((::PBYTE)hIl2Cpp + AJOBNMDFIEH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AJOBNMDFIEH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AJOBNMDFIEH*))((::PBYTE)hIl2Cpp + AJOBNMDFIEH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
