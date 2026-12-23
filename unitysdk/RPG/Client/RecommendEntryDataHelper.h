#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class RecommendEntryDataRepository; }

#define RPG_CLIENT_RECOMMENDENTRYDATAHELPER_GETREPOSITORY_OFFSET UNITYSDK_OFFSET(0xF280D80)

namespace RPG::Client
{
	inline static constexpr unsigned int RecommendEntryDataHelper_TypeDefinitionIndex = 69942;

	class RecommendEntryDataHelper : public ::System::Object
	{
	public:
		static ::RPG::Client::RecommendEntryDataRepository* GetRepository()
		{
			return ((::RPG::Client::RecommendEntryDataRepository*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_RECOMMENDENTRYDATAHELPER_GETREPOSITORY_OFFSET))();
		}

	};
}
