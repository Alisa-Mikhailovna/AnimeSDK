#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class GINMPOCBEOL;
class OJGGBPBCJHL;

#define OJGGBPBCJHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3273A0)
#define OJGGBPBCJHL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3273B0)
#define OJGGBPBCJHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F327370)

inline static constexpr unsigned int OJGGBPBCJHL_TypeDefinitionIndex = 16752;

	class OJGGBPBCJHL : public ::PLHBGIAIELH
	{
	public:
		::GINMPOCBEOL* GJBFEBPANPE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGGBPBCJHL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OJGGBPBCJHL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL*))((::PBYTE)hIl2Cpp + OJGGBPBCJHL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OJGGBPBCJHL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL*))((::PBYTE)hIl2Cpp + OJGGBPBCJHL_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
