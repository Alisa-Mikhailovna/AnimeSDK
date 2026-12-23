#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OHFMIODPJFG_GJIBDPIJJKA;
namespace System { class String; }

#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL___C__DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5C590)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL___C__DISPLAYCLASS11_0___BINDICON_B__7_OFFSET UNITYSDK_OFFSET(0xDE5DF50)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterToggleControl___c__DisplayClass11_0_TypeDefinitionIndex = 62544;

	class CommonFilterToggleControl___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Boolean needColor; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL___C__DISPLAYCLASS11_0_CTOR_OFFSET))(this);
		}

		::System::String* __BindIcon_b__7(::OHFMIODPJFG_GJIBDPIJJKA* a1)
		{
			return ((::System::String*(*)(::PVOID, ::OHFMIODPJFG_GJIBDPIJJKA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL___C__DISPLAYCLASS11_0___BINDICON_B__7_OFFSET))(this, a1);
		}

	};
}
