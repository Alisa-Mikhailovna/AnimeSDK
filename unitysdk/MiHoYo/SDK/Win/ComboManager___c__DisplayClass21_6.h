#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONNode; }
namespace System { class Object; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE2260)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__13_OFFSET UNITYSDK_OFFSET(0x1DCE2880)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__14_OFFSET UNITYSDK_OFFSET(0x1DCE2900)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_6_TypeDefinitionIndex = 9542;

	class ComboManager___c__DisplayClass21_6 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONNode* extInfo; // 0x10
		::System::Object* CS___8__locals6; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6_CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__13()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__13_OFFSET))(this);
		}

		::System::Void _Login_b__14()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__14_OFFSET))(this);
		}

	};
}
