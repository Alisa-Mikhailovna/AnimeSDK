#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAJOCEIKAGK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MemberData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_ADVENTURECHARACTERHPREFRESHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD8209E0)

namespace RPG::Client
{
	inline static constexpr unsigned int AdventureCharacterHPRefreshParam_TypeDefinitionIndex = 71273;

	class AdventureCharacterHPRefreshParam : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::RPG::Client::MemberData*, ::RPG::GameCore::FixPoint>>* ChangeList; // 0x10
		::System::Boolean Overflow; // 0x18
		::System::Boolean TriggerCommonEffect; // 0x19
		::System::Byte _padding0[0x2];
		::System::Single ChangeRatio; // 0x1C
		::OAJOCEIKAGK Reason; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ADVENTURECHARACTERHPREFRESHPARAM_CTOR_OFFSET))(this);
		}

	};
}
