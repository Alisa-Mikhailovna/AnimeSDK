#pragma once
#include "unitysdk/unitysdk.h"
class CANALFHOGBC;
class HIKAAGHELPH;

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C6480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5C6430)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooEmptyUI3DControl_TypeDefinitionIndex = 88265;

	class BangbooEmptyUI3DControl
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOEMPTYUI3DCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
