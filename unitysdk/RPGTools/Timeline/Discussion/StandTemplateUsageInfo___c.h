#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPGTools::Timeline::Discussion { class StandSlotUsageInfo; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD8BAC0)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8BB00)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C__CLONE_B__11_0_OFFSET UNITYSDK_OFFSET(0xFD8BB10)

namespace RPGTools::Timeline::Discussion
{
	inline static constexpr unsigned int StandTemplateUsageInfo___c_TypeDefinitionIndex = 50688;

	class StandTemplateUsageInfo___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPGTools::Timeline::Discussion::StandSlotUsageInfo*, ::RPGTools::Timeline::Discussion::StandSlotUsageInfo*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::RPGTools::Timeline::Discussion::StandSlotUsageInfo*, ::RPGTools::Timeline::Discussion::StandSlotUsageInfo*>**)UnitySDK::FromName("RPGTools.Timeline.Discussion", "<>c")->GetStaticField(0x8BE0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPGTools.Timeline.Discussion", "<>c")->GetStaticField(0x8BE8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C_CTOR_OFFSET))(this);
		}

		::RPGTools::Timeline::Discussion::StandSlotUsageInfo* _Clone_b__11_0(::RPGTools::Timeline::Discussion::StandSlotUsageInfo* a1)
		{
			return ((::RPGTools::Timeline::Discussion::StandSlotUsageInfo*(*)(::PVOID, ::RPGTools::Timeline::Discussion::StandSlotUsageInfo*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO___C__CLONE_B__11_0_OFFSET))(this, a1);
		}

	};
}
