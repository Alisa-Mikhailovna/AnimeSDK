#pragma once
#include "unitysdk/unitysdk.h"
class FCJIOPHAMEG;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }

#define RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD950370)
#define RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD9500F0)

namespace RPG::Client
{
	inline static constexpr unsigned int AvatarListGroupHeaderControl_TypeDefinitionIndex = 62525;

	class AvatarListGroupHeaderControl
	{
	public:
		::RPG::Client::LocalizedText* _TextTitle; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
