#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EnviromentSystemV2Space/ES_GPUParticleComponent_ParticleSimulationType.h"
#include "unitysdk/EnviromentSystemV2Space/PrefabPropertyComponent.h"
#include "unitysdk/ScenenLightManager/FadingState.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x17025460)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x17026BA0)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17026B60)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x170260C0)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0x17024B40)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x17024C00)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADING_OFFSET UNITYSDK_OFFSET(0x17024A60)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x17026030)
#define ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0x17024CC0)

namespace EnviromentSystemV2Space
{
	inline static constexpr unsigned int ES_GPUParticleComponent_TypeDefinitionIndex = 51234;

	class ES_GPUParticleComponent : public ::EnviromentSystemV2Space::PrefabPropertyComponent
	{
	public:
		::EnviromentSystemV2Space::ES_GPUParticleComponent_ParticleSimulationType m_GpuSimType; // 0x18
		::UnityEngine::Vector3 m_SimulationRange; // 0x1C
		::UnityEngine::Vector2 m_GpuParticleSize; // 0x28
		::System::Single m_GpuParticleWindScale; // 0x30
		::UnityEngine::Vector3 m_GpuParticleWindNoiseScale; // 0x34
		::UnityEngine::Vector3 m_GpuParticleWindNoiseTilling; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* m_RenderignMat; // 0x50
		::System::Boolean m_OccluderAsVolume; // 0x58
		::System::Byte _padding1[0x7];
		::UnityEngine::MeshRenderer* GPUParticleRenderer; // 0x60
		::UnityEngine::MeshFilter* GPUParticleMeshFilter; // 0x68
		::UnityEngine::RenderTexture* WeatherGPUParticlePosition; // 0x70
		::UnityEngine::RenderTexture* WeatherGPUParticleSpeed; // 0x78
		::UnityEngine::Vector3 GpuParticleBound_Mins_Old; // 0x80
		::UnityEngine::Vector3 GpuParticleBound_Maxs_Old; // 0x8C
		::System::Int32 FrameCount; // 0x98
		::System::Byte _padding2[0x4];
		::UnityEngine::Material* m_RenderignMatInstanced; // 0xA0
		::System::Boolean DOFJLCMOJML; // 0xA8
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* JMHEKAAEOPB; // 0xB0
		static ::System::Int32* StaticGet_EHKJHMDOOOC()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F40);
		}

		static ::System::Int32* StaticGet_HMNAHOPLJFH()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F44);
		}

		static ::System::Int32* StaticGet_DKCAJJGMLAP()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F48);
		}

		static ::System::Int32* StaticGet_IsTransitionTargetID()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F4C);
		}

		static ::System::Int32* StaticGet_ALDNKFOBOIF()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F50);
		}

		static ::System::Int32* StaticGet_JOIHPCGIGCN()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F54);
		}

		static ::System::Int32* StaticGet_KLBOPOKAPNL()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F58);
		}

		static ::System::Int32* StaticGet_HGBAIEPJAGF()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F5C);
		}

		static ::System::Int32* StaticGet_PIGBKOJJDAI()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F60);
		}

		static ::System::Int32* StaticGet_MLDDPJFBOBL()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F64);
		}

		static ::System::Int32* StaticGet_JJJEAOMNLHP()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F68);
		}

		static ::System::Int32* StaticGet_DOFHONMAMLA()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F6C);
		}

		static ::System::Int32* StaticGet_LECMCDEBBHA()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F70);
		}

		static ::System::Int32* StaticGet_FKFKILFFPLI()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F74);
		}

		static ::System::Int32* StaticGet_PLAGCLBBDAB()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F78);
		}

		static ::System::Int32* StaticGet_JCKILNLNDJO()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F7C);
		}

		static ::System::Int32* StaticGet_PCDJHNDMNOG()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F80);
		}

		static ::System::Int32* StaticGet_BNDIEPGIJNO()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F84);
		}

		static ::System::Int32* StaticGet_LINLNENIKAH()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F88);
		}

		static ::System::Int32* StaticGet_AHELBELLIDM()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F8C);
		}

		static ::System::Int32* StaticGet_CHDFDHFNOBE()
		{
			return (::System::Int32*)UnitySDK::FromName("EnviromentSystemV2Space", "ES_GPUParticleComponent")->GetStaticField(0x5F90);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_CCTOR_OFFSET))();
		}

		::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::ScenenLightManager::FadingState))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADING_OFFSET))(this, a1, a2);
		}

		::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1)
		{
			return ((::System::Void(*)(::PVOID, ::ScenenLightManager::FadingState))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGBEGIN_OFFSET))(this, a1);
		}

		::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1)
		{
			return ((::System::Void(*)(::PVOID, ::ScenenLightManager::FadingState))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_ONFADINGEND_OFFSET))(this, a1);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_TICK_OFFSET))(this, a1);
		}

		::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_APPLY_OFFSET))(this, a1);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_RELEASE_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_ES_GPUPARTICLECOMPONENT_INIT_OFFSET))(this, a1);
		}

	};
}
