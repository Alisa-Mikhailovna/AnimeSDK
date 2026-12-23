#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BaseGachaPoolData; }

#define DOKDJNEKBMJ_AGDONHEEJGP_OFFSET UNITYSDK_OFFSET(0x13E9DB50)

inline static constexpr unsigned int DOKDJNEKBMJ_TypeDefinitionIndex = 66954;

	class DOKDJNEKBMJ : public ::System::Object
	{
	public:
		static ::RPG::Client::BaseGachaPoolData* AGDONHEEJGP(::System::UInt32 a1)
		{
			return ((::RPG::Client::BaseGachaPoolData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DOKDJNEKBMJ_AGDONHEEJGP_OFFSET))(a1);
		}

	};
