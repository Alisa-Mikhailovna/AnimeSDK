#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_BANGBOOHELPER_OPENPOSTDETAIL_OFFSET UNITYSDK_OFFSET(0xD57E2D0)

namespace RPG::Client::ActivityBangboo
{
	inline static constexpr unsigned int BangbooHelper_TypeDefinitionIndex = 87779;

	class BangbooHelper : public ::System::Object
	{
	public:
		static ::System::Boolean OpenPostDetail(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_BANGBOOHELPER_OPENPOSTDETAIL_OFFSET))(a1);
		}

	};
}
