#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHMPNJIIDI.h"
#include "unitysdk/PLHBGIAIELH.h"
class ELACAGJJJHJ;
class FCOEMCEDLNL;
class GINMPOCBEOL;
class JAGHDGEGOAM;

#define JAGHDGEGOAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EFA5F90)
#define JAGHDGEGOAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EFA5FA0)
#define JAGHDGEGOAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EFA5F60)

inline static constexpr unsigned int JAGHDGEGOAM_TypeDefinitionIndex = 16741;

	class JAGHDGEGOAM : public ::PLHBGIAIELH
	{
	public:
		::GINMPOCBEOL* OECCCFIBMJK; // 0x18
		::ELACAGJJJHJ* IEINMBJINCO; // 0x20
		::BHHMPNJIIDI HILNFHCPEAD; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGHDGEGOAM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JAGHDGEGOAM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM*))((::PBYTE)hIl2Cpp + JAGHDGEGOAM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JAGHDGEGOAM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM*))((::PBYTE)hIl2Cpp + JAGHDGEGOAM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
