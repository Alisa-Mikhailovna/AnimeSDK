#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EFAKLKLGJGO;
namespace RPG::UINavigation { class UINavigationArea; }
namespace System { class Object; }

#define EFAKLKLGJGO___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC2B0)
#define EFAKLKLGJGO___C__DISPLAYCLASS3_0__ATTACHNAVIGATIONAREA_B__0_OFFSET UNITYSDK_OFFSET(0x162DC5B0)

inline static constexpr unsigned int EFAKLKLGJGO___c__DisplayClass3_0_TypeDefinitionIndex = 87882;

	class EFAKLKLGJGO___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::EFAKLKLGJGO* __4__this; // 0x10
		::System::Object* owner; // 0x18
		::RPG::UINavigation::UINavigationArea* cellArea; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAKLKLGJGO___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Void _AttachNavigationArea_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAKLKLGJGO___C__DISPLAYCLASS3_0__ATTACHNAVIGATIONAREA_B__0_OFFSET))(this);
		}

	};
