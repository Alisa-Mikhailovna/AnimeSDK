#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneUpdateMode.h"
#include "unitysdk/HMNEPLMNLDE.h"
#include "unitysdk/UnityEngine/Rendering/CRPMainCameraDesc.h"
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }
namespace RPG::SimpRTX { class SimpRTXSceneInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_BUILDRUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0xFD21760)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD21CB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD21BF0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD21BB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__GPUSCENES_OFFSET UNITYSDK_OFFSET(0xFD21B20)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__SDFSLICESTATUS_OFFSET UNITYSDK_OFFSET(0xFD21920)
#define RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__SURFACESLICESTATUS_OFFSET UNITYSDK_OFFSET(0xFD21A20)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXSystemMonoPlugin_TypeDefinitionIndex = 53979;

	class SimpRTXSystemMonoPlugin
	{
	public:
		::System::String* reflectionSceneName; // 0x30
		::UnityEngine::Rendering::SimpRTXSceneUpdateMode sceneUpdateMode; // 0x38
		::System::Int32 maxCardsPerDirection; // 0x3C
		::System::Int32 atlasDilateIterations; // 0x40
		::System::Single cardBoundsExpand; // 0x44
		::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>* HEJHLCPJHMC; // 0x48
		::System::Int32 sdfAtlasSliceCapacity; // 0x50
		::System::Int32 surfaceCacheSliceCapacity; // 0x54
		::System::Int32 maxObjects; // 0x58
		::System::Byte _padding0[0x4];
		::Il2CppArray<::RPG::SimpRTX::BakedSimpRTXAsset*>* bakedAssets; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_CTOR_OFFSET))(this);
		}

		::System::String* get__SDFSliceStatus()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__SDFSLICESTATUS_OFFSET))(this);
		}

		::System::String* get__SurfaceSliceStatus()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__SURFACESLICESTATUS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>* get__GPUScenes()
		{
			return ((::System::Collections::Generic::List_1<::RPG::SimpRTX::SimpRTXSceneInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET__GPUSCENES_OFFSET))(this);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_GET_KEY_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_EXECUTE_OFFSET))(this, a1, a2);
		}

		::HMNEPLMNLDE BuildRuntimeConfig()
		{
			return ((::HMNEPLMNLDE(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMMONOPLUGIN_BUILDRUNTIMECONFIG_OFFSET))(this);
		}

	};
}
