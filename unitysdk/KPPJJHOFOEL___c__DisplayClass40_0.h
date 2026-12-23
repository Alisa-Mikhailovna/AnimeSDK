#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDJIDCGFMNA;

#define KPPJJHOFOEL___C__DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC59A430)
#define KPPJJHOFOEL___C__DISPLAYCLASS40_0___GETAVATARCONFIG_B__0_OFFSET UNITYSDK_OFFSET(0xC59A6E0)

inline static constexpr unsigned int KPPJJHOFOEL___c__DisplayClass40_0_TypeDefinitionIndex = 85983;

	class KPPJJHOFOEL___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::System::UInt32 avatarID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL___C__DISPLAYCLASS40_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __GetAvatarConfig_b__0(::JDJIDCGFMNA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL___C__DISPLAYCLASS40_0___GETAVATARCONFIG_B__0_OFFSET))(this, a1);
		}

	};
