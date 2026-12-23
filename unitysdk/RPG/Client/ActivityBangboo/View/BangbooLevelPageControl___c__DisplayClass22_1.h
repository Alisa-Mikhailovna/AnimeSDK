#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class HOJOHEKCLDF;
class LGFDOIOHCME;
namespace R3 { template <typename T> class Observable_1; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD5DD0D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_1___POPULATING_B__15_OFFSET UNITYSDK_OFFSET(0xD5DE430)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooLevelPageControl___c__DisplayClass22_1_TypeDefinitionIndex = 88290;

	class BangbooLevelPageControl___c__DisplayClass22_1 : public ::System::Object
	{
	public:
		::LGFDOIOHCME* ctx; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_1_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* __Populating_b__15(::R3::Unit a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELPAGECONTROL___C__DISPLAYCLASS22_1___POPULATING_B__15_OFFSET))(this, a1);
		}

	};
}
