#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/PreReleaseScheduleState.h"
#include "unitysdk/System/Object.h"

#define JMADFKOEEJM_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC173B50)

inline static constexpr unsigned int JMADFKOEEJM_TypeDefinitionIndex = 69845;

	class JMADFKOEEJM : public ::System::Object
	{
	public:
		static ::RPG::Client::PreReleaseScheduleState KHJNHDOJDDP(::System::UInt32 a1)
		{
			return ((::RPG::Client::PreReleaseScheduleState(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JMADFKOEEJM_KHJNHDOJDDP_OFFSET))(a1);
		}

	};
