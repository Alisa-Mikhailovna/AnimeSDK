#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_RELICRECOMMENDPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AFEE0)

namespace RPG::Client
{
	inline static constexpr unsigned int RelicRecommendPropertyData_TypeDefinitionIndex = 69954;

	class RelicRecommendPropertyData : public ::System::Object
	{
	public:
		::System::UInt32 Percent; // 0x10
		::RPG::GameCore::AvatarPropertyType PropertyType; // 0x14
		::System::Boolean IsExcellent; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_RELICRECOMMENDPROPERTYDATA_CTOR_OFFSET))(this);
		}

	};
}
