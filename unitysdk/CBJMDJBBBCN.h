#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMAIOHCHIGC.h"
#include "unitysdk/PLHBGIAIELH.h"
class CBJMDJBBBCN;
class FCOEMCEDLNL;

#define CBJMDJBBBCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB927B0)
#define CBJMDJBBBCN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB927C0)
#define CBJMDJBBBCN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB92780)

inline static constexpr unsigned int CBJMDJBBBCN_TypeDefinitionIndex = 16749;

	class CBJMDJBBBCN : public ::PLHBGIAIELH
	{
	public:
		::LMAIOHCHIGC HILNFHCPEAD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJMDJBBBCN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CBJMDJBBBCN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CBJMDJBBBCN*))((::PBYTE)hIl2Cpp + CBJMDJBBBCN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CBJMDJBBBCN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CBJMDJBBBCN*))((::PBYTE)hIl2Cpp + CBJMDJBBBCN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
