#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }

#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D420)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARALLRENDERERMASKVALUES_OFFSET UNITYSDK_OFFSET(0x1EC2C2B0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_1_OFFSET UNITYSDK_OFFSET(0x1EC2C260)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET UNITYSDK_OFFSET(0x1EC2C210)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERSUBMESHES_OFFSET UNITYSDK_OFFSET(0x1EC2C5B0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_COLLECTRENDERERSFROMROOT_OFFSET UNITYSDK_OFFSET(0x1EC2C030)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D280)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2BCC0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC2BB20)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC2B970)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC2B630)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_1_OFFSET UNITYSDK_OFFSET(0x1EC2C130)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET UNITYSDK_OFFSET(0x1EC2C060)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHES_OFFSET UNITYSDK_OFFSET(0x1EC2C310)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHMASK_OFFSET UNITYSDK_OFFSET(0x1EC2C540)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__CLEARMATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0x1EC2BB60)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__HASOUTLINE_OFFSET UNITYSDK_OFFSET(0x1EC2C610)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__INITMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC2B670)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__ISSUBMESHINFILTER_OFFSET UNITYSDK_OFFSET(0x1EC2C5F0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__REBUILDDRAWLIST_OFFSET UNITYSDK_OFFSET(0x1EC2BD10)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__RESOLVEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC2C920)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__SYNCOUTLINEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC2CFF0)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int ColorGradingMaskController_TypeDefinitionIndex = 39354;

	class ColorGradingMaskController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Renderer*>* MaskRenderers; // 0x18
		::UnityEngine::GameObject* RendererRoot; // 0x20
		::System::Boolean InvertMask; // 0x28
		::System::Boolean MaskOutline; // 0x29
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::System::Object*>* DrawList; // 0x30
		::UnityEngine::Material* _maskMat; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* _materialInstances; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::UnityEngine::Renderer*, ::System::Int32>, ::System::Single>* _customMaskValues; // 0x48
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::UInt64>* _subMeshFilters; // 0x50
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Shader*, ::System::Boolean>** StaticGet__shaderHasOutline()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Shader*, ::System::Boolean>**)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x6E440);
		}

		static ::Il2CppArray<::System::String*>** StaticGet__OutlinePassNames()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x6E448);
		}

		static ::System::Int32* StaticGet__DissolveDistIntProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A00);
		}

		static ::System::Int32* StaticGet__HideNPCPartsProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A04);
		}

		static ::System::Int32* StaticGet__OutlineExtdStartProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A08);
		}

		static ::System::Int32* StaticGet__OutlineWidthProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A0C);
		}

		static ::System::Int32* StaticGet__DissolveUVSpeedProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A10);
		}

		static ::System::Int32* StaticGet__ShowPartIDProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A14);
		}

		static ::System::Int32* StaticGet__DissolveOnProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A18);
		}

		static ::System::Int32* StaticGet__DitherAlphaProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A1C);
		}

		static ::System::Int32* StaticGet__customOutputPropID()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A20);
		}

		static ::System::Int32* StaticGet__DissolveUVProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A24);
		}

		static ::System::Int32* StaticGet__DissolveSTProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A28);
		}

		static ::System::Int32* StaticGet__OutlineWidthScaleProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A2C);
		}

		static ::System::Int32* StaticGet__OutlineOffsetFactorProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A30);
		}

		static ::System::Int32* StaticGet__DistortionSTProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A34);
		}

		static ::System::Int32* StaticGet__HideCharaPartsProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A38);
		}

		static ::System::Int32* StaticGet__OutlineExtdMaxProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A3C);
		}

		static ::System::Int32* StaticGet__UseDitherAlphaProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A40);
		}

		static ::System::Int32* StaticGet__OutlineOffsetUnitsProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A44);
		}

		static ::System::Int32* StaticGet__OutlineOffsetProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A48);
		}

		static ::System::Int32* StaticGet__DissolveMapProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A4C);
		}

		static ::System::Int32* StaticGet__DissolveRateProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A50);
		}

		static ::System::Int32* StaticGet__DissolveMapAddProp()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ColorGradingMaskController")->GetStaticField(0x15A54);
		}

		// static const ::System::String* _OutlineLightMode; // 0x0
		// static const ::System::Object _AllSubMeshes; // 0x0
		// static const ::System::Object _MaxFilterSubMesh; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CollectRenderersFromRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_COLLECTRENDERERSFROMROOT_OFFSET))(this);
		}

		::System::Void SetRendererMaskValue(::UnityEngine::Renderer* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET))(this, a1, a2);
		}

		::System::Void SetRendererMaskValue_1(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ClearRendererMaskValue(::UnityEngine::Renderer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET))(this, a1);
		}

		::System::Void ClearRendererMaskValue_1(::UnityEngine::Renderer* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_1_OFFSET))(this, a1, a2);
		}

		::System::Void ClearAllRendererMaskValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARALLRENDERERMASKVALUES_OFFSET))(this);
		}

		::System::Void SetRendererSubMeshes(::UnityEngine::Renderer* a1, ::Il2CppArray<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHES_OFFSET))(this, a1, a2);
		}

		::System::Void SetRendererSubMeshMask(::UnityEngine::Renderer* a1, ::System::UInt64 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::UInt64))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHMASK_OFFSET))(this, a1, a2);
		}

		::System::Void ClearRendererSubMeshes(::UnityEngine::Renderer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERSUBMESHES_OFFSET))(this, a1);
		}

		::System::Void _RebuildDrawList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__REBUILDDRAWLIST_OFFSET))(this);
		}

		static ::System::Boolean _IsSubMeshInFilter(::System::UInt64 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__ISSUBMESHINFILTER_OFFSET))(a1, a2);
		}

		static ::System::Boolean _HasOutline(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__HASOUTLINE_OFFSET))(a1, a2, a3);
		}

		::UnityEngine::Material* _ResolveMaterial(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Boolean a3)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__RESOLVEMATERIAL_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _SyncOutlineProperties(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3)
		{
			return ((::System::Void(*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__SYNCOUTLINEPROPERTIES_OFFSET))(a1, a2, a3);
		}

		::System::Void _InitMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__INITMATERIAL_OFFSET))(this);
		}

		::System::Void _ClearMaterialInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER__CLEARMATERIALINSTANCES_OFFSET))(this);
		}

	};
}
