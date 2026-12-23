#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class HOJOHEKCLDF;
class LGFDOIOHCME;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DCB70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_0___POPULATING_B__12_OFFSET UNITYSDK_OFFSET(0xD5DE380)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelPageControl___c__DisplayClass22_0_TypeDefinitionIndex = 88289;

	class BangbooLevelPageControl___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::LGFDOIOHCME* ctx; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __Populating_b__12(::System::ValueTuple_2<::System::Boolean, ::System::Boolean> a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::System::Boolean>))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_0___POPULATING_B__12_OFFSET))(this, a1);
		}

	};
}
