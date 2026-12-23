#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TAMonoBase.h"
#include "unitysdk/UnityEngine/Rendering/CRPMainCameraDesc.h"
namespace System { class String; }
namespace UnityEngine { class AstraFXRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_ACEBGBBPBBF_OFFSET UNITYSDK_OFFSET(0xFD20B30)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0xFD20840)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xFD20B90)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xFD20930)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD20DE0)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD20BD0)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD20430)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_IEHKKEEOBDM_OFFSET UNITYSDK_OFFSET(0xFD20D10)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0xFD20470)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXSceneValidation_TypeDefinitionIndex = 53982;

	class SimpRTXSceneValidation : public ::RPG::Client::TAMonoBase
	{
	public:
		::System::String* _SceneName; // 0x18
		::UnityEngine::AstraFXRenderer* LJKJNOJBICC; // 0x20
		::System::Int32 DNFLKAMHDOO; // 0x28
		::System::Int32 JMOMDEKAAFM; // 0x2C
		::UnityEngine::RenderTexture* JHIJINMBPLI; // 0x30
		::UnityEngine::Material* DLEJFOJNIED; // 0x38
		// static const ::System::String* IOALPEFCKIE; // 0x0
		// static const ::System::String* AIKKFMBCHNI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_CTOR_OFFSET))(this);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_GET_KEY_OFFSET))(this);
		}

		::System::Void ResetSimulationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_RESETSIMULATIONSTATE_OFFSET))(this);
		}

		::System::Void AfterCreateResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTERCREATERESOURCES_OFFSET))(this);
		}

		::System::Void BeforeExecutePasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_BEFOREEXECUTEPASSES_OFFSET))(this);
		}

		::System::Void AfterExecutePasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTEREXECUTEPASSES_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_EXECUTE_OFFSET))(this, a1, a2);
		}

		::System::Void ACEBGBBPBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_ACEBGBBPBBF_OFFSET))(this);
		}

		::System::Void IEHKKEEOBDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_IEHKKEEOBDM_OFFSET))(this);
		}

	};
}
