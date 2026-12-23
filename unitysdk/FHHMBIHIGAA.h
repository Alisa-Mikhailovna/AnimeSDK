#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DAPPLLICPIN.h"
class AOPFJGOELGI;

#define FHHMBIHIGAA_EMOHIENJKCP_OFFSET UNITYSDK_OFFSET(0x171AFCB0)
#define FHHMBIHIGAA_NEKMGFPBFGN_OFFSET UNITYSDK_OFFSET(0x171D2130)

inline static constexpr unsigned int FHHMBIHIGAA_TypeDefinitionIndex = 82648;

	class FHHMBIHIGAA : public ::System::Object
	{
	public:
		static ::System::Boolean EMOHIENJKCP(::AOPFJGOELGI* a1, ::DAPPLLICPIN a2)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + FHHMBIHIGAA_EMOHIENJKCP_OFFSET))(a1, a2);
		}

		static ::System::Void NEKMGFPBFGN(::AOPFJGOELGI* a1, ::DAPPLLICPIN a2)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + FHHMBIHIGAA_NEKMGFPBFGN_OFFSET))(a1, a2);
		}

	};
