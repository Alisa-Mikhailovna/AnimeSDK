#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB867B0)
#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS66_0__GETCAKECAUGHTCOUNTINROOM_B__0_OFFSET UNITYSDK_OFFSET(0xDB88860)

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchModule___c__DisplayClass66_0_TypeDefinitionIndex = 65589;

	class CakeCatchModule___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::UInt32, ::System::Boolean>* __9__0; // 0x10
		::System::UInt32 roomOwnerUID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS66_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetCakeCaughtCountInRoom_b__0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS66_0__GETCAKECAUGHTCOUNTINROOM_B__0_OFFSET))(this, a1);
		}

	};
}
