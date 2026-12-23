#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
namespace RPG::Client { class StageDynamicLightBoxBehavior_DynamicLightBoxTemplate; }
namespace RPG::Client { class StageDynamicLightBoxMonoPlugin; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }

#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_AIADCIFJAHO_OFFSET UNITYSDK_OFFSET(0xF52C2D0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CDGPLNADJLD_OFFSET UNITYSDK_OFFSET(0xF52CAC0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF52E3B0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF52E6F0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF52C470)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_HDEBJLJLAPG_OFFSET UNITYSDK_OFFSET(0xF52C4B0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF52E560)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_KNMNGBIIDEO_OFFSET UNITYSDK_OFFSET(0xF52C7D0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF52E0F0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_LAIKIFHAJGB_OFFSET UNITYSDK_OFFSET(0xF52CA40)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF52E2E0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF52E660)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF52E5C0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF52E1A0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF52E620)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF52E480)

namespace RPG::Client
{
	inline static constexpr unsigned int StageDynamicLightBoxBehavior_TypeDefinitionIndex = 74142;

	class StageDynamicLightBoxBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		::System::Int32 _CurrentTemplateID; // 0x38
		::System::Single _TemplateStartTime; // 0x3C
		::System::Single _PausedElapsed; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::MeshRenderer* _Renderer; // 0x48
		::UnityEngine::Texture2D* _GradientTex; // 0x50
		::System::Boolean _MatDirty; // 0x58
		::System::Byte _padding1[0x3];
		::System::Int32 _ProgressMapID; // 0x5C
		::System::Int32 _FormationMapID; // 0x60
		::System::Int32 _BulbXID; // 0x64
		::System::Int32 _BulbYID; // 0x68
		::System::Int32 _FormationRepeateXID; // 0x6C
		::System::Int32 _FormationRepeateYID; // 0x70
		::System::Int32 _LayoutModeXID; // 0x74
		::System::Int32 _LayoutModeYID; // 0x78
		::System::Int32 _FormationAdaptiveModeID; // 0x7C
		::System::Int32 _FormationAdaptiveCountXID; // 0x80
		::System::Int32 _FormationAdaptiveCountYID; // 0x84
		::System::Int32 _ThresholdID; // 0x88
		::System::Int32 _EmissionIntID; // 0x8C
		::System::Int32 _ThicknessID; // 0x90
		::System::Int32 _ContrastID; // 0x94
		::System::Int32 _AltasID; // 0x98
		::System::Int32 _MainMapID; // 0x9C
		::System::Int32 _SwitchID; // 0xA0
		::System::Int32 _FormationmapTypeID; // 0xA4
		::System::Int32 _AnimParamsID; // 0xA8
		::System::Int32 _GradientTexID; // 0xAC
		::System::Int32 _GradientMetaID; // 0xB0
		// static const ::System::Object GradientMaxKeyCount; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CTOR_OFFSET))(this);
		}

		::System::Void AIADCIFJAHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_AIADCIFJAHO_OFFSET))(this);
		}

		::System::Void HDEBJLJLAPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_HDEBJLJLAPG_OFFSET))(this);
		}

		::UnityEngine::Texture2D* KNMNGBIIDEO(::RPG::Client::StageDynamicLightBoxBehavior_DynamicLightBoxTemplate* a1)
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID, ::RPG::Client::StageDynamicLightBoxBehavior_DynamicLightBoxTemplate*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_KNMNGBIIDEO_OFFSET))(this, a1);
		}

		::System::Void LAIKIFHAJGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_LAIKIFHAJGB_OFFSET))(this);
		}

		::System::Void CDGPLNADJLD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CDGPLNADJLD_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_TICK_OFFSET))(this, a1);
		}

		::System::Void JPKHCNDFAEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_JPKHCNDFAEL_OFFSET))(this);
		}

		::System::Void OIBPOPCFDHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_OIBPOPCFDHA_OFFSET))(this);
		}

		::System::Boolean POOKPLGCKFE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_POOKPLGCKFE_OFFSET))(this);
		}

		::System::Void NEKGALPLEOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_NEKGALPLEOH_OFFSET))(this);
		}

		::RPG::Client::StageDynamicLightBoxMonoPlugin* get__OwnerMonoPlugin()
		{
			return ((::RPG::Client::StageDynamicLightBoxMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET))(this);
		}

	};
}
