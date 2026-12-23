#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class MCLBLPPCJBE;

#define MCLBLPPCJBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1D0E20)
#define MCLBLPPCJBE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1D0E30)
#define MCLBLPPCJBE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1D0DB0)

inline static constexpr unsigned int MCLBLPPCJBE_TypeDefinitionIndex = 16730;

	class MCLBLPPCJBE : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLBLPPCJBE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MCLBLPPCJBE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MCLBLPPCJBE*))((::PBYTE)hIl2Cpp + MCLBLPPCJBE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MCLBLPPCJBE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MCLBLPPCJBE*))((::PBYTE)hIl2Cpp + MCLBLPPCJBE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
