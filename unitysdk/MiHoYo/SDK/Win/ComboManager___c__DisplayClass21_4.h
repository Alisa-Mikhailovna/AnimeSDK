#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONNode; }
namespace System { class Object; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCDFD60)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__LOGIN_B__8_OFFSET UNITYSDK_OFFSET(0x1DCE27B0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_4_TypeDefinitionIndex = 9540;

	class ComboManager___c__DisplayClass21_4 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONNode* extInfo; // 0x10
		::System::Object* CS___8__locals4; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4_CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__LOGIN_B__8_OFFSET))(this);
		}

	};
}
