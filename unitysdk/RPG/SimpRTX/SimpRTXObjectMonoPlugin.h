#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXMeshType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
namespace RPG::Rendering { class SDFBoundsData; }
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }
namespace System { class String; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD203E0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_FGIEJFLEFIK_OFFSET UNITYSDK_OFFSET(0xFD1F860)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GETCACHEDRENDERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD20280)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_BAKEDASSET_OFFSET UNITYSDK_OFFSET(0xFD1FA80)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_GEOMETRYKEY_OFFSET UNITYSDK_OFFSET(0xFD1FAF0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISBAKED_OFFSET UNITYSDK_OFFSET(0xFD1FA90)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0xFD1FE70)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MATERIALVALUE_OFFSET UNITYSDK_OFFSET(0xFD1FE80)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MESHTYPE_OFFSET UNITYSDK_OFFSET(0xFD1F590)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0xFD1FE60)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_RENDERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFD1F3F0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0xFD1F460)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0xFD1FBF0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET UNITYSDK_OFFSET(0xFD1FC50)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0xFD1FA00)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET UNITYSDK_OFFSET(0xFD1FD10)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDINFO_OFFSET UNITYSDK_OFFSET(0xFD1FCB0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHFILTER_OFFSET UNITYSDK_OFFSET(0xFD1F5A0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHRENDERER_OFFSET UNITYSDK_OFFSET(0xFD1F850)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_USESURFACECACHE_OFFSET UNITYSDK_OFFSET(0xFD1FD70)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_ISVALIDFORPROTOTYPE_OFFSET UNITYSDK_OFFSET(0xFD1FFD0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_MOFOLJOKHBK_OFFSET UNITYSDK_OFFSET(0xFD1F5B0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_NOTIFYAUTHORINGDATACHANGED_OFFSET UNITYSDK_OFFSET(0xFD20330)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETBAKEDASSET_OFFSET UNITYSDK_OFFSET(0xFD1FE90)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETMATERIALVALUE_OFFSET UNITYSDK_OFFSET(0xFD1FEE0)
#define RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_UPDATERUNTIMEINFO_OFFSET UNITYSDK_OFFSET(0xFD1F4C0)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXObjectMonoPlugin_TypeDefinitionIndex = 53969;

	class SimpRTXObjectMonoPlugin
	{
	public:
		::UnityEngine::Rendering::SimpRTXMeshType _MeshType; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* _SceneName; // 0x38
		::UnityEngine::Vector4 _MaterialValue; // 0x40
		::UnityEngine::MeshFilter* _TargetMeshFilter; // 0x50
		::UnityEngine::MeshRenderer* _TargetMeshRenderer; // 0x58
		::RPG::SimpRTX::BakedSimpRTXAsset* _BakedAsset; // 0x60
		::System::Int32 _ObjectID; // 0x68
		::System::Boolean _IsRegistered; // 0x6C
		::System::Byte _padding1[0x3];
		::UnityEngine::Transform* ANALGPAJMJL; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::SimpRTXMeshType get_MeshType()
		{
			return ((::UnityEngine::Rendering::SimpRTXMeshType(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MESHTYPE_OFFSET))(this);
		}

		::System::String* get_SceneName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SCENENAME_OFFSET))(this);
		}

		::UnityEngine::MeshFilter* get_TargetMeshFilter()
		{
			return ((::UnityEngine::MeshFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHFILTER_OFFSET))(this);
		}

		::UnityEngine::MeshRenderer* get_TargetMeshRenderer()
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_TARGETMESHRENDERER_OFFSET))(this);
		}

		::UnityEngine::Transform* get_RenderTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_RENDERTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_SharedMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SHAREDMESH_OFFSET))(this);
		}

		::RPG::SimpRTX::BakedSimpRTXAsset* get_BakedAsset()
		{
			return ((::RPG::SimpRTX::BakedSimpRTXAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_BAKEDASSET_OFFSET))(this);
		}

		::System::Boolean get_IsBaked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISBAKED_OFFSET))(this);
		}

		::UnityEngine::Rendering::SimpRTXTag128 get_GeometryKey()
		{
			return ((::UnityEngine::Rendering::SimpRTXTag128(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_GEOMETRYKEY_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_SDFAtlasTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET))(this);
		}

		::RPG::Rendering::SDFBoundsData* get_SDFBoundsData()
		{
			return ((::RPG::Rendering::SDFBoundsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_SurfaceCardInfo()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDINFO_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_SurfaceCardAtlas()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET))(this);
		}

		::System::Boolean get_UseSurfaceCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_USESURFACECACHE_OFFSET))(this);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_OBJECTID_OFFSET))(this);
		}

		::System::Boolean get_IsRegistered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_ISREGISTERED_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_MaterialValue()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GET_MATERIALVALUE_OFFSET))(this);
		}

		::System::Void SetBakedAsset(::RPG::SimpRTX::BakedSimpRTXAsset* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::SimpRTX::BakedSimpRTXAsset*))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETBAKEDASSET_OFFSET))(this, a1);
		}

		::System::Void SetMaterialValue(::UnityEngine::Vector4 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_SETMATERIALVALUE_OFFSET))(this, a1);
		}

		::System::Boolean IsValidForPrototype(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_ISVALIDFORPROTOTYPE_OFFSET))(this, a1);
		}

		::System::Void UpdateRuntimeInfo(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_UPDATERUNTIMEINFO_OFFSET))(this, a1, a2);
		}

		::UnityEngine::Transform* GetCachedRenderTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_GETCACHEDRENDERTRANSFORM_OFFSET))(this);
		}

		::System::Void NotifyAuthoringDataChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_NOTIFYAUTHORINGDATACHANGED_OFFSET))(this);
		}

		::UnityEngine::MeshFilter* MOFOLJOKHBK()
		{
			return ((::UnityEngine::MeshFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_MOFOLJOKHBK_OFFSET))(this);
		}

		::UnityEngine::MeshRenderer* FGIEJFLEFIK()
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXOBJECTMONOPLUGIN_FGIEJFLEFIK_OFFSET))(this);
		}

	};
}
