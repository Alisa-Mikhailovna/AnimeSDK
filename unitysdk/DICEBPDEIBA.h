#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class DICEBPDEIBA;
class FCOEMCEDLNL;
class HCNODPOFADM;

#define DICEBPDEIBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED6B4B0)
#define DICEBPDEIBA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED6B4C0)
#define DICEBPDEIBA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED6B480)

inline static constexpr unsigned int DICEBPDEIBA_TypeDefinitionIndex = 16758;

	class DICEBPDEIBA : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* GKLLOMFGMBI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICEBPDEIBA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DICEBPDEIBA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DICEBPDEIBA*))((::PBYTE)hIl2Cpp + DICEBPDEIBA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DICEBPDEIBA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DICEBPDEIBA*))((::PBYTE)hIl2Cpp + DICEBPDEIBA_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
