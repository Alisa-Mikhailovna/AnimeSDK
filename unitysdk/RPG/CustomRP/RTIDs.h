#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CUSTOMRP_RTIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7AA80)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int RTIDs_TypeDefinitionIndex = 39364;

	class RTIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__SkillRadialColorBlur0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2840);
		}

		static ::System::Int32* StaticGet__SkillRadialMaskBlur1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2844);
		}

		static ::System::Int32* StaticGet__HalfSceneColorTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2848);
		}

		static ::System::Int32* StaticGet__MBReconstuctSceneColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x284C);
		}

		static ::System::Int32* StaticGet__FinalBuffer()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2850);
		}

		static ::System::Int32* StaticGet__ChromaticAberrationTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2854);
		}

		static ::System::Int32* StaticGet__RadialBlurTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2858);
		}

		static ::System::Int32* StaticGet__DOFHalfSceneColor()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x285C);
		}

		static ::System::Int32* StaticGet__DirBlurTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2860);
		}

		static ::System::Int32* StaticGet__FxaaInputTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2864);
		}

		static ::System::Int32* StaticGet__SkillRadialColorBlur1()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x2868);
		}

		static ::System::Int32* StaticGet__SkillRadialMaskBlur0()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RTIDs")->GetStaticField(0x286C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RTIDS_CCTOR_OFFSET))();
		}

	};
}
