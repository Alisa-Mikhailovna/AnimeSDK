#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererHandle.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererMaterialDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererTransformDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSDFRendererDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneBindDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneHandle.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSharedResources.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
namespace UnityEngine { class ComputeShader; }

#define UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3DA0)
#define UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_OFFSET UNITYSDK_OFFSET(0x215D3D70)
#define UNITYENGINE_SIMPRTXGI_BINDSCENEFORCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D3E00)
#define UNITYENGINE_SIMPRTXGI_CREATESCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3D50)
#define UNITYENGINE_SIMPRTXGI_CREATESCENE_OFFSET UNITYSDK_OFFSET(0x215D3D20)
#define UNITYENGINE_SIMPRTXGI_DESTROYSCENE_OFFSET UNITYSDK_OFFSET(0x215D3D60)
#define UNITYENGINE_SIMPRTXGI_GETSCENECOUNT_OFFSET UNITYSDK_OFFSET(0x215D3E10)
#define UNITYENGINE_SIMPRTXGI_GETSCENEINFOSNATIVE_OFFSET UNITYSDK_OFFSET(0x215D3E20)
#define UNITYENGINE_SIMPRTXGI_GETSCENEINFOS_OFFSET UNITYSDK_OFFSET(0x215D3E30)
#define UNITYENGINE_SIMPRTXGI_INITIALIZESCENEMANAGER_OFFSET UNITYSDK_OFFSET(0x215D3D10)
#define UNITYENGINE_SIMPRTXGI_REMOVERENDERER_OFFSET UNITYSDK_OFFSET(0x215D3DB0)
#define UNITYENGINE_SIMPRTXGI_SETDEFAULTSCENE_OFFSET UNITYSDK_OFFSET(0x215D3DF0)
#define UNITYENGINE_SIMPRTXGI_SETRENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x215D3DD0)
#define UNITYENGINE_SIMPRTXGI_SETSHAREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x215D3DE0)
#define UNITYENGINE_SIMPRTXGI_UPDATERENDERERTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215D3DC0)

namespace UnityEngine
{
	inline static constexpr unsigned int SimpRTXGI_TypeDefinitionIndex = 4271;

	class SimpRTXGI : public ::System::Object
	{
	public:
		static ::System::Void InitializeSceneManager()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_INITIALIZESCENEMANAGER_OFFSET))();
		}

		static ::UnityEngine::Rendering::SimpRTXSceneHandle CreateScene(::UnityEngine::Rendering::SimpRTXSceneDesc a1)
		{
			return ((::UnityEngine::Rendering::SimpRTXSceneHandle(*)(::UnityEngine::Rendering::SimpRTXSceneDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_CREATESCENE_OFFSET))(a1);
		}

		static ::System::Void DestroyScene(::UnityEngine::Rendering::SimpRTXTag128 a1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXTag128))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_DESTROYSCENE_OFFSET))(a1);
		}

		static ::UnityEngine::Rendering::SimpRTXRendererHandle AddSDFRenderer(::UnityEngine::Rendering::SimpRTXSDFRendererDesc a1)
		{
			return ((::UnityEngine::Rendering::SimpRTXRendererHandle(*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_OFFSET))(a1);
		}

		static ::System::Void RemoveRenderer(::UnityEngine::Rendering::SimpRTXRendererHandle a1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXRendererHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_REMOVERENDERER_OFFSET))(a1);
		}

		static ::System::Boolean UpdateRendererTransform(::UnityEngine::Rendering::SimpRTXRendererTransformDesc a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SimpRTXRendererTransformDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_UPDATERENDERERTRANSFORM_OFFSET))(a1);
		}

		static ::System::Boolean SetRendererMaterial(::UnityEngine::Rendering::SimpRTXRendererMaterialDesc a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SimpRTXRendererMaterialDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_SETRENDERERMATERIAL_OFFSET))(a1);
		}

		static ::System::Void SetSharedResources(::UnityEngine::Rendering::SimpRTXSharedResources a1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXSharedResources))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_SETSHAREDRESOURCES_OFFSET))(a1);
		}

		static ::System::Void SetDefaultScene(::UnityEngine::Rendering::SimpRTXSceneBindDesc a1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXSceneBindDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_SETDEFAULTSCENE_OFFSET))(a1);
		}

		static ::System::Boolean BindSceneForCompute(::UnityEngine::ComputeShader* a1, ::System::Int32 a2, ::UnityEngine::Rendering::SimpRTXSceneBindDesc a3)
		{
			return ((::System::Boolean(*)(::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSceneBindDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_BINDSCENEFORCOMPUTE_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GetSceneCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_GETSCENECOUNT_OFFSET))();
		}

		static ::System::Int32 GetSceneInfosNative(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::System::Int32>* a3)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_GETSCENEINFOSNATIVE_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GetSceneInfos(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::System::Int32>* a3)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_GETSCENEINFOS_OFFSET))(a1, a2, a3);
		}

		static ::System::Void CreateScene_Injected(::UnityEngine::Rendering::SimpRTXSceneDesc a1, ::UnityEngine::Rendering::SimpRTXSceneHandle a2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXSceneDesc, ::UnityEngine::Rendering::SimpRTXSceneHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_CREATESCENE_INJECTED_OFFSET))(a1, a2);
		}

		static ::System::Void AddSDFRenderer_Injected(::UnityEngine::Rendering::SimpRTXSDFRendererDesc a1, ::UnityEngine::Rendering::SimpRTXRendererHandle a2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc, ::UnityEngine::Rendering::SimpRTXRendererHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_SIMPRTXGI_ADDSDFRENDERER_INJECTED_OFFSET))(a1, a2);
		}

	};
}
