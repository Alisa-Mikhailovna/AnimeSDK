#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class PFDBLMLENGE;

#define PFDBLMLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37FA30)
#define PFDBLMLENGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37FA40)
#define PFDBLMLENGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37F9C0)

inline static constexpr unsigned int PFDBLMLENGE_TypeDefinitionIndex = 16721;

	class PFDBLMLENGE : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDBLMLENGE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PFDBLMLENGE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PFDBLMLENGE*))((::PBYTE)hIl2Cpp + PFDBLMLENGE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PFDBLMLENGE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PFDBLMLENGE*))((::PBYTE)hIl2Cpp + PFDBLMLENGE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
