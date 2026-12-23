#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHMPNJIIDI.h"
#include "unitysdk/HCNODPOFADM.h"
class ELACAGJJJHJ;
class FCOEMCEDLNL;
class IDGLMPJJINO;

#define IDGLMPJJINO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5FDE0)
#define IDGLMPJJINO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF5FDF0)
#define IDGLMPJJINO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5FDB0)

inline static constexpr unsigned int IDGLMPJJINO_TypeDefinitionIndex = 16725;

	class IDGLMPJJINO : public ::HCNODPOFADM
	{
	public:
		::ELACAGJJJHJ* IEINMBJINCO; // 0x10
		::BHHMPNJIIDI PDGDHKFFGEH; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGLMPJJINO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IDGLMPJJINO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IDGLMPJJINO*))((::PBYTE)hIl2Cpp + IDGLMPJJINO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IDGLMPJJINO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IDGLMPJJINO*))((::PBYTE)hIl2Cpp + IDGLMPJJINO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
