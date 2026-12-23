#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXInstanceUpdateMode.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXMeshType.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
namespace RPG::Rendering { class SDFBoundsData; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Texture2D; }

#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1EAD0)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_EBGHLGFKJCN_OFFSET UNITYSDK_OFFSET(0xFD1E880)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xFD1E9D0)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_LIEMAGKACAF_OFFSET UNITYSDK_OFFSET(0xFD1E950)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int BakedSimpRTXAsset_TypeDefinitionIndex = 53952;

	class BakedSimpRTXAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* sourcePrefabPath; // 0x18
		::UnityEngine::Rendering::SimpRTXMeshType meshType; // 0x20
		::UnityEngine::Rendering::SimpRTXTag128 sourceKey; // 0x24
		::UnityEngine::Rendering::SimpRTXInstanceUpdateMode defaultUpdateMode; // 0x34
		::UnityEngine::Rendering::SimpRTXTag128 geometryKey; // 0x38
		::System::String* geometryKeySource; // 0x48
		::UnityEngine::GameObject* sourcePrefab; // 0x50
		::UnityEngine::Texture2D* sdfAtlasTexture; // 0x58
		::RPG::Rendering::SDFBoundsData* sdfBoundsData; // 0x60
		::UnityEngine::Texture2D* surfaceCardInfo; // 0x68
		::UnityEngine::Texture2D* surfaceCardAtlas; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_BAKEDSIMPRTXASSET_CTOR_OFFSET))(this);
		}

		::System::Void EBGHLGFKJCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_BAKEDSIMPRTXASSET_EBGHLGFKJCN_OFFSET))(this);
		}

		::System::Void LIEMAGKACAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_BAKEDSIMPRTXASSET_LIEMAGKACAF_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_BAKEDSIMPRTXASSET_KKKIONIDKFA_OFFSET))(this);
		}

	};
}
