#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/BlurParam.h"
#include "unitysdk/RPG/CustomRP/EObjectFeature.h"
#include "unitysdk/RPG/CustomRP/EPlaneReflectionMode.h"
#include "unitysdk/RPG/CustomRP/EProbeResOverride.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/CRPRenderObjectFlag.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/PassTagID.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/CRPActor.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"
#include "unitysdk/UnityEngine/Vector3.h"
class PlaneReflectionProxy;
namespace RPG::CustomRP { class AvatarEffectInfo; }
namespace RPG::CustomRP { class BlackboardMgr; }
namespace RPG::CustomRP { class IAmbientVolumne; }
namespace RPG::CustomRP { class IEngineEnvSystem; }
namespace RPG::CustomRP { class IPlaneReflection; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering { class IRPData; }

#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D1F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x1EC7D600)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDFLAG_OFFSET UNITYSDK_OFFSET(0x1EC7D3D0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ATTACHRENDERS_OFFSET UNITYSDK_OFFSET(0x1EC7D4B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7C490)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CHECKSPRBATCHOPT_OFFSET UNITYSDK_OFFSET(0x1EC7C470)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEANUPSHADOWCACHE_OFFSET UNITYSDK_OFFSET(0x1EC7D8E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_DECDITHER_OFFSET UNITYSDK_OFFSET(0x1EC7D7E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ENDUIPP_OFFSET UNITYSDK_OFFSET(0x1EC7DC00)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_FORCEUPDATESCENESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC7D8F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GETCAMERAVERISON_OFFSET UNITYSDK_OFFSET(0x1EC7D850)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_SHADOWCENTERGO_OFFSET UNITYSDK_OFFSET(0x1EC7DC50)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USEMPB_OFFSET UNITYSDK_OFFSET(0x1EC7DD40)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USESRPBATCH_OFFSET UNITYSDK_OFFSET(0x1EC7D0E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_VALIDLOCALREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EC7DDB0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_HIDEACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D380)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCDITHER_OFFSET UNITYSDK_OFFSET(0x1EC7D7B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCREASECAMERAVERSION_OFFSET UNITYSDK_OFFSET(0x1EC7D880)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ISFORCECSMPERFRAME_OFFSET UNITYSDK_OFFSET(0x1EC7DCE0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC7D0F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONENTERSCENE_OFFSET UNITYSDK_OFFSET(0x1EC7CBF0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET UNITYSDK_OFFSET(0x1EC7CCC0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONQUIT_OFFSET UNITYSDK_OFFSET(0x1EC7D1C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_QUERYACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D5F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTORRENDER_OFFSET UNITYSDK_OFFSET(0x1EC7D420)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D3F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REGISTERCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7DF00)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEABOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x1EC7D590)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D310)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x1EC7D700)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x1EC7D3E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETABOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x1EC7D2C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETCACHEPOSITION_OFFSET UNITYSDK_OFFSET(0x1EC7D540)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETENABLEINDOORCHARACTERSHADOW_OFFSET UNITYSDK_OFFSET(0x1EC7D9C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETOBJLOCALLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC7D5D0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETSHADOWPROBEBLEND_OFFSET UNITYSDK_OFFSET(0x1EC7D8B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETUSEMPB_OFFSET UNITYSDK_OFFSET(0x1EC7DD80)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SET_SHADOWCENTERGO_OFFSET UNITYSDK_OFFSET(0x1EC7DC80)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_STARTUIPP_OFFSET UNITYSDK_OFFSET(0x1EC7D9F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_UNREGISTERCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7E140)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_UPDATEALLCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7E1B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS__CLEARCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7CFB0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS__INIT_OFFSET UNITYSDK_OFFSET(0x1EC7C460)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONLEAVESCENE_OFFSET UNITYSDK_OFFSET(0x1EC7C480)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONSCENELOADED_OFFSET UNITYSDK_OFFSET(0x1EC7E4A0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x1EC7E4D0)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int RenderingGlobalVars_TypeDefinitionIndex = 39231;

	class RenderingGlobalVars : public ::System::Object
	{
	public:
		static ::UnityEngine::PassTagID* StaticGet__Scene_Lux_Emission_()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C20);
		}

		static ::UnityEngine::PassTagID* StaticGet_ForwardEmission()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C30);
		}

		static ::UnityEngine::PassTagID* StaticGet_CustomForwardOpaque()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C40);
		}

		static ::RPG::CustomRP::BlackboardMgr** StaticGet_blackboardMgr()
		{
			return (::RPG::CustomRP::BlackboardMgr**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C50);
		}

		static ::UnityEngine::PassTagID* StaticGet_LightingGBufferEyeHair()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C58);
		}

		static ::RPG::CustomRP::IEngineEnvSystem** StaticGet_engienEnvSystem()
		{
			return (::RPG::CustomRP::IEngineEnvSystem**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C68);
		}

		static ::RPG::CustomRP::AvatarEffectInfo** StaticGet_AvatarEffects()
		{
			return (::RPG::CustomRP::AvatarEffectInfo**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C70);
		}

		static ::RPG::CustomRP::AvatarEffectInfo** StaticGet_AvatarEffectsHalfRes()
		{
			return (::RPG::CustomRP::AvatarEffectInfo**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C78);
		}

		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>** StaticGet__CRPDisableDataCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C80);
		}

		static ::UnityEngine::RenderTexture** StaticGet__UIPPRT()
		{
			return (::UnityEngine::RenderTexture**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C88);
		}

		static ::UnityEngine::PassTagID* StaticGet_CustomRPTransparent()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1C90);
		}

		static ::PlaneReflectionProxy** StaticGet_PlaneReflectionProxy()
		{
			return (::PlaneReflectionProxy**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CA0);
		}

		static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_capsules()
		{
			return (::Il2CppArray<::UnityEngine::Matrix4x4>**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CA8);
		}

		static ::UnityEngine::PassTagID* StaticGet_CustomRPTransparent2()
		{
			return (::UnityEngine::PassTagID*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CB0);
		}

		static ::UnityEngine::GameObject** StaticGet__shadowCenterGo()
		{
			return (::UnityEngine::GameObject**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CC0);
		}

		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>** StaticGet__CRPDataCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CC8);
		}

		static ::System::Collections::Generic::List_1<::RPG::CustomRP::IPlaneReflection*>** StaticGet_localReflection()
		{
			return (::System::Collections::Generic::List_1<::RPG::CustomRP::IPlaneReflection*>**)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x1CD0);
		}

		static ::System::UInt32* StaticGet_AvatarEffectPropExRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x980);
		}

		static ::System::Single* StaticGet_ignoreMainLightLimit()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x984);
		}

		static ::System::Single* StaticGet_PerObjectShadowHighQulityRange()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x988);
		}

		static ::System::UInt32* StaticGet_AdditionalReflectionCasterRLM()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x98C);
		}

		static ::System::Boolean* StaticGet_DebugNewResolutionConfig()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x990);
		}

		static ::System::Boolean* StaticGet_DisableLocalLightLerp()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x991);
		}

		static ::System::Boolean* StaticGet_LockShadowCenterGo()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x992);
		}

		static ::System::Boolean* StaticGet_WaterMarkEnable()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x993);
		}

		static ::System::Boolean* StaticGet_FlushEnvCmdNoMainCamera()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x994);
		}

		static ::System::Boolean* StaticGet_ForwardUpdateShadow()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x995);
		}

		static ::System::Boolean* StaticGet_needForceUpdateEnv()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x996);
		}

		static ::System::Boolean* StaticGet_DebugDisableVSM()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x997);
		}

		static ::System::UInt32* StaticGet_DisableCullingRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x998);
		}

		static ::System::Int32* StaticGet_StencilMonsterStart()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x99C);
		}

		static ::System::UInt32* StaticGet_LocalShadowCasterRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9A0);
		}

		static ::RPG::CustomRP::EPlaneReflectionMode* StaticGet_PlaneReflectionMode()
		{
			return (::RPG::CustomRP::EPlaneReflectionMode*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9A4);
		}

		static ::RPG::CustomRP::BlurParam* StaticGet_PlaneBlurParam()
		{
			return (::RPG::CustomRP::BlurParam*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9A8);
		}

		static ::RPG::CustomRP::EProbeResOverride* StaticGet_ProbeResOverride()
		{
			return (::RPG::CustomRP::EProbeResOverride*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9B0);
		}

		static ::System::Int32* StaticGet_StencilCharacterStart()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9B4);
		}

		static ::System::UInt32* StaticGet_DefaultRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9B8);
		}

		static ::System::UInt32* StaticGet_ShadowReceiverRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9BC);
		}

		static ::System::UInt32* StaticGet_MotionVectorsRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C0);
		}

		static ::System::Boolean* StaticGet_EnablePostProcessing()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C4);
		}

		static ::System::Boolean* StaticGet_DebugForceCSMPerFrame()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C5);
		}

		static ::System::Boolean* StaticGet_DrawOpaqueObjects()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C6);
		}

		static ::System::Boolean* StaticGet_IsUnLimitShadowCount()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C7);
		}

		static ::System::Int32* StaticGet_CharacterDitherCounter()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9C8);
		}

		static ::System::Boolean* StaticGet_EnableSkipDraw()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9CC);
		}

		static ::System::Boolean* StaticGet_RenderAddLight()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9CD);
		}

		static ::System::Boolean* StaticGet_EnableSSR()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9CE);
		}

		static ::System::Boolean* StaticGet_EnableSkillRadial()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9CF);
		}

		static ::System::UInt32* StaticGet_TransparentPreDapthLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9D0);
		}

		static ::System::UInt32* StaticGet_SSRReflactorRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9D4);
		}

		static ::System::Boolean* StaticGet_capsuleAOUseHizMip()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9D8);
		}

		static ::System::Boolean* StaticGet_OnePassShadowOnlyResolve()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9D9);
		}

		static ::System::Boolean* StaticGet_DisableMainCamera()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9DA);
		}

		static ::System::Boolean* StaticGet_DisablePOSMOpt()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9DB);
		}

		static ::System::Int32* StaticGet__LastLightLevel()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9DC);
		}

		static ::System::Boolean* StaticGet_RTSupported_ARGBHalf()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E0);
		}

		static ::System::Boolean* StaticGet_ForceNoCSMBlend()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E1);
		}

		static ::System::Boolean* StaticGet_Enable_Update_Bounds()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E2);
		}

		static ::System::Boolean* StaticGet_EnableViewportMask()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E3);
		}

		static ::System::Int32* StaticGet_DisableLocalMainLight()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E4);
		}

		static ::System::Int32* StaticGet_StoryCharacterCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9E8);
		}

		static ::System::Int32* StaticGet_capsuleCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9EC);
		}

		static ::System::UInt32* StaticGet_DynamicShadowRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F0);
		}

		static ::System::Boolean* StaticGet__UseMPB()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F4);
		}

		static ::System::Boolean* StaticGet_RTSupported_ARGBFloat()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F5);
		}

		static ::System::Boolean* StaticGet_IsStoryMode()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F6);
		}

		static ::System::Boolean* StaticGet_DeferProbe()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F7);
		}

		static ::UnityEngine::Color* StaticGet_IndoorSceneLightColor()
		{
			return (::UnityEngine::Color*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0x9F8);
		}

		static ::System::Int32* StaticGet_DisableUpdate()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA08);
		}

		static ::System::Int32* StaticGet_CameraChangedVersion()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA0C);
		}

		static ::System::UInt32* StaticGet_ReflectorCasterRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA10);
		}

		static ::System::Boolean* StaticGet_RTSupported_R10G10B10A2()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA14);
		}

		static ::System::Boolean* StaticGet_DrawRefectorPass()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA15);
		}

		static ::System::Boolean* StaticGet_RTSupported_R10G11B11UF()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA16);
		}

		static ::System::Boolean* StaticGet_DrawOutline()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA17);
		}

		static ::System::UInt32* StaticGet_PreDepthAlphaTestLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA18);
		}

		static ::UnityEngine::Vector4* StaticGet_capsuleColor()
		{
			return (::UnityEngine::Vector4*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA1C);
		}

		static ::System::UInt32* StaticGet_AddtionalDepthRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA2C);
		}

		static ::System::UInt32* StaticGet_ReflectorRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA30);
		}

		static ::System::Boolean* StaticGet_EnableIndoorCharacterShadow()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA34);
		}

		static ::System::Boolean* StaticGet_AlwaysUpdateReflection()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA35);
		}

		static ::System::Boolean* StaticGet_CSMBlend()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA36);
		}

		static ::System::Boolean* StaticGet_DrawTransparentObjects()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA37);
		}

		static ::System::Int32* StaticGet_Bounds_Upd_Frequecy()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA38);
		}

		static ::System::Boolean* StaticGet_EnableDetachable()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA3C);
		}

		static ::System::Boolean* StaticGet_DisableLowQualityEyeHairStencil()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA3D);
		}

		static ::System::Boolean* StaticGet_EnableShadowProbeBlend()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA3E);
		}

		static ::System::Boolean* StaticGet_MaskCSMBlend()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA3F);
		}

		static ::System::Int32* StaticGet_CharacterDefaultStencil()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA40);
		}

		static ::System::UInt32* StaticGet_ExclusiveShadowCasterRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA44);
		}

		static ::System::UInt32* StaticGet_ShadowCasterRenderingLayerMask()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA48);
		}

		static ::System::Int32* StaticGet_AdvCharaStencilFace()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA4C);
		}

		static ::System::Single* StaticGet_PlanarReflectionRTScale()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.CustomRP", "RenderingGlobalVars")->GetStaticField(0xA50);
		}

		// static const ::System::Object PROBE_OFFSET_Y; // 0x0
		// static const ::System::Object BattleShadowHightQulityRange; // 0x0
		// static const ::System::Object AdventureShadowHightQulityRange; // 0x0
		// static const ::System::Object StoryShadowHightQulityRange; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CCTOR_OFFSET))();
		}

		static ::System::Void _Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS__INIT_OFFSET))();
		}

		static ::System::Void CheckSPRBatchOpt()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CHECKSPRBATCHOPT_OFFSET))();
		}

		static ::System::Void _OnLeaveScene()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONLEAVESCENE_OFFSET))();
		}

		static ::System::Void OnEnterScene()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONENTERSCENE_OFFSET))();
		}

		static ::System::Void OnLeaveScene()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET))();
		}

		static ::System::Void OnChangeEnv()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONCHANGEENV_OFFSET))();
		}

		static ::System::Void OnQuit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONQUIT_OFFSET))();
		}

		static ::System::Void AddActor(::UnityEngine::GameObject* a1, ::RPG::CustomRP::EObjectFeature a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDACTOR_OFFSET))(a1, a2, a3);
		}

		static ::System::Void RemoveActor(::UnityEngine::GameObject* a1, ::RPG::CustomRP::EObjectFeature a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEACTOR_OFFSET))(a1, a2);
		}

		static ::System::Void HideActor(::UnityEngine::GameObject* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_HIDEACTOR_OFFSET))(a1, a2);
		}

		static ::System::Void RefreshActor(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTOR_OFFSET))(a1);
		}

		static ::System::Void RefreshActorRender(::UnityEngine::GameObject* a1, ::UnityEngine::Renderer* a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTORRENDER_OFFSET))(a1, a2);
		}

		static ::System::Void AttachRenders(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ATTACHRENDERS_OFFSET))(a1, a2, a3);
		}

		static ::System::Void SetCachePosition(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETCACHEPOSITION_OFFSET))(a1, a2);
		}

		static ::System::Void SetAboveOffset(::UnityEngine::GameObject* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETABOVEOFFSET_OFFSET))(a1, a2);
		}

		static ::System::Void RemoveAboveOffset(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEABOVEOFFSET_OFFSET))(a1);
		}

		static ::System::Void AddFlag(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPRenderObjectFlag a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDFLAG_OFFSET))(a1, a2);
		}

		static ::System::Void RemoveFlag(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPRenderObjectFlag a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEFLAG_OFFSET))(a1, a2);
		}

		static ::System::Void SetObjLocalLight(::UnityEngine::GameObject* a1, ::UnityEngine::Light* a2)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETOBJLOCALLIGHT_OFFSET))(a1, a2);
		}

		static ::System::Boolean QueryActor(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPActor a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPActor))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_QUERYACTOR_OFFSET))(a1, a2);
		}

		static ::System::Void AddAmbientVolumne(::RPG::CustomRP::IAmbientVolumne* a1)
		{
			return ((::System::Void(*)(::RPG::CustomRP::IAmbientVolumne*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDAMBIENTVOLUMNE_OFFSET))(a1);
		}

		static ::System::Void RemoveAmbientVolumne(::RPG::CustomRP::IAmbientVolumne* a1)
		{
			return ((::System::Void(*)(::RPG::CustomRP::IAmbientVolumne*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEAMBIENTVOLUMNE_OFFSET))(a1);
		}

		static ::System::Void IncDither()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCDITHER_OFFSET))();
		}

		static ::System::Void DecDither()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_DECDITHER_OFFSET))();
		}

		static ::System::Int32 GetCameraVerison()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GETCAMERAVERISON_OFFSET))();
		}

		static ::System::Void IncreaseCameraVersion()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCREASECAMERAVERSION_OFFSET))();
		}

		static ::System::Void SetShadowProbeBlend(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETSHADOWPROBEBLEND_OFFSET))(a1);
		}

		static ::System::Void CleanupShadowCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEANUPSHADOWCACHE_OFFSET))();
		}

		static ::System::Void ForceUpdateSceneShadow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_FORCEUPDATESCENESHADOW_OFFSET))();
		}

		static ::System::Void SetEnableIndoorCharacterShadow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETENABLEINDOORCHARACTERSHADOW_OFFSET))(a1);
		}

		static ::UnityEngine::RenderTexture* StartUIPP()
		{
			return ((::UnityEngine::RenderTexture*(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_STARTUIPP_OFFSET))();
		}

		static ::System::Void EndUIPP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ENDUIPP_OFFSET))();
		}

		static ::UnityEngine::GameObject* get_ShadowCenterGo()
		{
			return ((::UnityEngine::GameObject*(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_SHADOWCENTERGO_OFFSET))();
		}

		static ::System::Void set_ShadowCenterGo(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SET_SHADOWCENTERGO_OFFSET))(a1);
		}

		static ::System::Boolean IsForceCSMPerFrame()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ISFORCECSMPERFRAME_OFFSET))();
		}

		static ::System::Boolean get_UseSRPBatch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USESRPBATCH_OFFSET))();
		}

		static ::System::Boolean get_UseMPB()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USEMPB_OFFSET))();
		}

		static ::System::Void SetUseMPB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETUSEMPB_OFFSET))(a1);
		}

		static ::RPG::CustomRP::IPlaneReflection* get_validLocalReflection()
		{
			return ((::RPG::CustomRP::IPlaneReflection*(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_VALIDLOCALREFLECTION_OFFSET))();
		}

		static ::System::Void RegisterCRPData(::UnityEngine::Behaviour* a1, ::UnityEngine::Rendering::IRPData* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REGISTERCRPDATA_OFFSET))(a1, a2);
		}

		static ::System::Void UnRegisterCRPData(::UnityEngine::Behaviour* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Behaviour*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_UNREGISTERCRPDATA_OFFSET))(a1);
		}

		static ::System::Void UpdateAllCRPData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS_UPDATEALLCRPDATA_OFFSET))();
		}

		static ::System::Void _ClearCRPData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS__CLEARCRPDATA_OFFSET))();
		}

		static ::System::Void _OnSceneLoaded(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::LoadSceneMode a2)
		{
			return ((::System::Void(*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONSCENELOADED_OFFSET))(a1, a2);
		}

		static ::System::Void _OnSceneUnloaded(::UnityEngine::SceneManagement::Scene a1)
		{
			return ((::System::Void(*)(::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RENDERINGGLOBALVARS__ONSCENEUNLOADED_OFFSET))(a1);
		}

	};
}
