#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class MCFHFCJIDJG;

#define MCFHFCJIDJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1CC560)
#define MCFHFCJIDJG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1CC570)
#define MCFHFCJIDJG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1CC4F0)

inline static constexpr unsigned int MCFHFCJIDJG_TypeDefinitionIndex = 16723;

	class MCFHFCJIDJG : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFHFCJIDJG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MCFHFCJIDJG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MCFHFCJIDJG*))((::PBYTE)hIl2Cpp + MCFHFCJIDJG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MCFHFCJIDJG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MCFHFCJIDJG*))((::PBYTE)hIl2Cpp + MCFHFCJIDJG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
