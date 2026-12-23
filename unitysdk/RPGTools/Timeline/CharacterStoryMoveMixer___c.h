#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPGTools/Timeline/CharacterStoryMoveMixer_FCAGJPNNHPD.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD80270)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD802A0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C__INITFOOTSTEPVOLUME_B__11_0_OFFSET UNITYSDK_OFFSET(0xFD802B0)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C__INITFOOTSTEPVOLUME_B__11_1_OFFSET UNITYSDK_OFFSET(0xFD80310)
#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C___REBUILDFOOTSTEPCOMMANDS_B__12_0_OFFSET UNITYSDK_OFFSET(0xFD80330)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int CharacterStoryMoveMixer___c_TypeDefinitionIndex = 49891;

	class CharacterStoryMoveMixer___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPGTools.Timeline", "<>c")->GetStaticField(0x7F20);
		}

		static ::System::Comparison_1<::System::Object*>** StaticGet___9__12_0()
		{
			return (::System::Comparison_1<::System::Object*>**)UnitySDK::FromName("RPGTools.Timeline", "<>c")->GetStaticField(0x7F28);
		}

		static ::System::Func_2<::UnityEngine::Timeline::TimelineClip*, ::System::Double>** StaticGet___9__11_1()
		{
			return (::System::Func_2<::UnityEngine::Timeline::TimelineClip*, ::System::Double>**)UnitySDK::FromName("RPGTools.Timeline", "<>c")->GetStaticField(0x7F30);
		}

		static ::System::Func_2<::UnityEngine::Timeline::TimelineClip*, ::System::Boolean>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::UnityEngine::Timeline::TimelineClip*, ::System::Boolean>**)UnitySDK::FromName("RPGTools.Timeline", "<>c")->GetStaticField(0x7F38);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _InitFootstepVolume_b__11_0(::UnityEngine::Timeline::TimelineClip* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C__INITFOOTSTEPVOLUME_B__11_0_OFFSET))(this, a1);
		}

		::System::Double _InitFootstepVolume_b__11_1(::UnityEngine::Timeline::TimelineClip* a1)
		{
			return ((::System::Double(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C__INITFOOTSTEPVOLUME_B__11_1_OFFSET))(this, a1);
		}

		::System::Int32 __RebuildFootstepCommands_b__12_0(::RPGTools::Timeline::CharacterStoryMoveMixer_FCAGJPNNHPD a1, ::RPGTools::Timeline::CharacterStoryMoveMixer_FCAGJPNNHPD a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPGTools::Timeline::CharacterStoryMoveMixer_FCAGJPNNHPD, ::RPGTools::Timeline::CharacterStoryMoveMixer_FCAGJPNNHPD))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEMIXER___C___REBUILDFOOTSTEPCOMMANDS_B__12_0_OFFSET))(this, a1, a2);
		}

	};
}
