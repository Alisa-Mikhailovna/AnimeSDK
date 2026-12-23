#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class PriorityConfigList; }

#define DGEFAMICBGH_DKMDDHAKNLH_OFFSET UNITYSDK_OFFSET(0x1ED61860)
#define DGEFAMICBGH_KNFNOJELBKN_OFFSET UNITYSDK_OFFSET(0x1ED617F0)

inline static constexpr unsigned int DGEFAMICBGH_TypeDefinitionIndex = 25992;

	class DGEFAMICBGH : public ::System::Object
	{
	public:
		static ::RPG::GameCore::PriorityConfigList** StaticGet_ADJKPAMMILM()
		{
			return (::RPG::GameCore::PriorityConfigList**)UnitySDK::FromName("", "DGEFAMICBGH")->GetStaticField(0x50F90);
		}

		// static const ::System::String* ICEPLFPKAHC; // 0x0
		static ::RPG::GameCore::PriorityConfigList* KNFNOJELBKN()
		{
			return ((::RPG::GameCore::PriorityConfigList*(*)())((::PBYTE)hIl2Cpp + DGEFAMICBGH_KNFNOJELBKN_OFFSET))();
		}

		static ::System::Void DKMDDHAKNLH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGEFAMICBGH_DKMDDHAKNLH_OFFSET))();
		}

	};
