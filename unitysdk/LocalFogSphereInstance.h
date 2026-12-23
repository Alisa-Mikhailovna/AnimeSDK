#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LocalFogSphereInstance_FogBlendMode.h"
#include "unitysdk/RPG/CustomRP/CustomLightQualityFilter.h"
#include "unitysdk/ScenenLightManager/FadingState.h"
#include "unitysdk/ScenenLightManager/SceneManagedLightComponent1.h"
#include "unitysdk/UnityEngine/Color.h"
class MEIGMBOLDOF;
class MLLBMBEIAAB_CLMBAHMFGLB;
namespace ScenenLightManager { class BaseComponentExportData; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }

#define LOCALFOGSPHEREINSTANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC855040)
#define LOCALFOGSPHEREINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC854FE0)
#define LOCALFOGSPHEREINSTANCE_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xC854E50)
#define LOCALFOGSPHEREINSTANCE_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xC854E00)
#define LOCALFOGSPHEREINSTANCE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xC853C70)
#define LOCALFOGSPHEREINSTANCE_GPIDPKOBNIJ_OFFSET UNITYSDK_OFFSET(0xC853FA0)
#define LOCALFOGSPHEREINSTANCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC854520)
#define LOCALFOGSPHEREINSTANCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC854450)
#define LOCALFOGSPHEREINSTANCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC854020)
#define LOCALFOGSPHEREINSTANCE_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0xC854D60)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xC854C00)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0xC854ED0)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xC854FA0)
#define LOCALFOGSPHEREINSTANCE_ONPREUNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC854F50)
#define LOCALFOGSPHEREINSTANCE_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0xC854D20)
#define LOCALFOGSPHEREINSTANCE_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xC854E90)
#define LOCALFOGSPHEREINSTANCE_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xC854B90)
#define LOCALFOGSPHEREINSTANCE_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0xC854F10)
#define LOCALFOGSPHEREINSTANCE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xC854880)
#define LOCALFOGSPHEREINSTANCE_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0xC854DB0)
#define LOCALFOGSPHEREINSTANCE_SETTSC_OFFSET UNITYSDK_OFFSET(0xC8546C0)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC8548E0)
#define LOCALFOGSPHEREINSTANCE_UPDATEMATERIALBLOCK_OFFSET UNITYSDK_OFFSET(0xC854270)
#define LOCALFOGSPHEREINSTANCE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC8545E0)
#define LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_0_OFFSET UNITYSDK_OFFSET(0xC855060)
#define LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_1_OFFSET UNITYSDK_OFFSET(0xC8550B0)
#define LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_2_OFFSET UNITYSDK_OFFSET(0xC855100)
#define LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_3_OFFSET UNITYSDK_OFFSET(0xC855150)
#define LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_4_OFFSET UNITYSDK_OFFSET(0xC8551A0)

inline static constexpr unsigned int LocalFogSphereInstance_TypeDefinitionIndex = 49344;

	class LocalFogSphereInstance : public ::ScenenLightManager::SceneManagedLightComponent1
	{
	public:
		::RPG::CustomRP::CustomLightQualityFilter lightQualityFilter; // 0x28
		::System::Int32 LightQualityVersion; // 0x2C
		::System::Boolean overrideRenderQueue; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 renderQueue; // 0x34
		::LocalFogSphereInstance_FogBlendMode blendMode; // 0x38
		::System::Boolean enableGradient; // 0x3C
		::System::Byte _padding1[0x3];
		::UnityEngine::Color color; // 0x40
		::UnityEngine::Texture* scatterFadaRamp; // 0x50
		::System::Single lower; // 0x58
		::System::Single upper; // 0x5C
		::System::Single fadePointNear; // 0x60
		::System::Single nearDensity; // 0x64
		::System::Single fadePointFar; // 0x68
		::System::Single farDensity; // 0x6C
		::System::Boolean blenderFogOn; // 0x70
		::System::Boolean volumeFogOn; // 0x71
		::System::Byte _padding2[0x6];
		::UnityEngine::Material* additiveMaterial; // 0x78
		::UnityEngine::Material* alphaBlendMaterial; // 0x80
		::UnityEngine::Material* additiveGradientMaterial; // 0x88
		::UnityEngine::Material* alphaBlendGradientMaterial; // 0x90
		::System::Boolean KBLIDDNGJLI; // 0x98
		::System::Byte _padding3[0x3];
		::System::Single FLLKOLEFNMG; // 0x9C
		::UnityEngine::MaterialPropertyBlock* ACDAFHAFPHI; // 0xA0
		::UnityEngine::Renderer* OMPBEGMFNGM; // 0xA8
		::UnityEngine::Material* GKFAFNFNPKA; // 0xB0
		static ::System::String** StaticGet_DBCOFCOKNHA()
		{
			return (::System::String**)UnitySDK::FromName("", "LocalFogSphereInstance")->GetStaticField(0x77480);
		}

		static ::System::String** StaticGet_LOADPOKNALM()
		{
			return (::System::String**)UnitySDK::FromName("", "LocalFogSphereInstance")->GetStaticField(0x77488);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_CCTOR_OFFSET))();
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_GET_MATERIAL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void GPIDPKOBNIJ(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_GPIDPKOBNIJ_OFFSET))(a1);
		}

		::System::Void UpdateMaterialBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_UPDATEMATERIALBLOCK_OFFSET))(this);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Void SetTSC(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_SETTSC_OFFSET))(this, a1, a2);
		}

		::System::Void SetEnable(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_SETENABLE_OFFSET))(this, a1);
		}

		::System::Void UnserializeAsync(::MLLBMBEIAAB_CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MLLBMBEIAAB_CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_OFFSET))(this, a1, a2);
		}

		::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::ScenenLightManager::FadingState))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONSCENELIGHTFADING_OFFSET))(this, a1, a2);
		}

		::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB_CLMBAHMFGLB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MLLBMBEIAAB_CLMBAHMFGLB*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONOBJECTCREATEDASYNC_OFFSET))(this, a1);
		}

		::System::Void OnPutToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONPUTTOPOOL_OFFSET))(this);
		}

		::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB_CLMBAHMFGLB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MLLBMBEIAAB_CLMBAHMFGLB*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONGETFROMPOOLASYNC_OFFSET))(this, a1);
		}

		::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MEIGMBOLDOF*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_SETHOSTMANAGEDLIGHT_OFFSET))(this, a1);
		}

		::System::Int32 GetTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_GETTYPEID_OFFSET))(this);
		}

		::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter()
		{
			return ((::RPG::CustomRP::CustomLightQualityFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_GETQUALITYFILTER_OFFSET))(this);
		}

		::System::Void OnRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONRELEASE_OFFSET))(this);
		}

		::System::Void OnObjectDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONOBJECTDESTROY_OFFSET))(this);
		}

		::System::Void OnUnserializeFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONUNSERIALIZEFINISH_OFFSET))(this);
		}

		::System::Void OnPreUnserializeAsync(::MLLBMBEIAAB_CLMBAHMFGLB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MLLBMBEIAAB_CLMBAHMFGLB*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONPREUNSERIALIZEASYNC_OFFSET))(this, a1);
		}

		::System::Void OnObjectEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE_ONOBJECTENABLE_OFFSET))(this);
		}

		::System::Void _UnserializeAsync_b__39_0(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_0_OFFSET))(this, a1);
		}

		::System::Void _UnserializeAsync_b__39_1(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_1_OFFSET))(this, a1);
		}

		::System::Void _UnserializeAsync_b__39_2(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_2_OFFSET))(this, a1);
		}

		::System::Void _UnserializeAsync_b__39_3(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_3_OFFSET))(this, a1);
		}

		::System::Void _UnserializeAsync_b__39_4(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LOCALFOGSPHEREINSTANCE__UNSERIALIZEASYNC_B__39_4_OFFSET))(this, a1);
		}

	};
