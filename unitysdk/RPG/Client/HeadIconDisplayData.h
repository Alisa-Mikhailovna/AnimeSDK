#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/IconType.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ItemData; }
namespace System { class String; }

#define RPG_CLIENT_HEADICONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DD780)

namespace RPG::Client
{
	inline static constexpr unsigned int HeadIconDisplayData_TypeDefinitionIndex = 68762;

	class HeadIconDisplayData : public ::System::Object
	{
	public:
		::System::String* ImagePath; // 0x10
		::System::UInt32 AvatarID; // 0x18
		::System::Boolean IsNew; // 0x1C
		::System::Boolean IsVisible; // 0x1D
		::System::Byte _padding0[0x2];
		::System::UInt32 SortType; // 0x20
		::System::UInt32 ID; // 0x24
		::System::UInt32 ReleaseTime; // 0x28
		::RPG::GameCore::IconType Type; // 0x2C
		::System::Void _ctor(::RPG::Client::ItemData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ItemData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HEADICONDISPLAYDATA_CTOR_OFFSET))(this, a1);
		}

	};
}
