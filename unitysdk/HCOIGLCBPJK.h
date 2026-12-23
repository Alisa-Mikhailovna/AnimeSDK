#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererHandle.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXRendererTransformDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSDFRendererDesc.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }

#define HCOIGLCBPJK_ANKDBFOHPMH_OFFSET UNITYSDK_OFFSET(0x176DD4D0)
#define HCOIGLCBPJK_BMCCFCEFMDN_OFFSET UNITYSDK_OFFSET(0x176DE050)
#define HCOIGLCBPJK_HILGLHGOPHA_OFFSET UNITYSDK_OFFSET(0x176DD740)
#define HCOIGLCBPJK_KEBDIBEFLGM_OFFSET UNITYSDK_OFFSET(0x176DDB90)
#define HCOIGLCBPJK_KGJDDOHJLLO_OFFSET UNITYSDK_OFFSET(0x176DE470)
#define HCOIGLCBPJK_MONKEIJOHKJ_OFFSET UNITYSDK_OFFSET(0x176DDD20)
#define HCOIGLCBPJK_PMDEEBFCAPG_OFFSET UNITYSDK_OFFSET(0x176DDB30)

inline static constexpr unsigned int HCOIGLCBPJK_TypeDefinitionIndex = 53953;

	class HCOIGLCBPJK : public ::System::Object
	{
	public:
		static ::System::Boolean ANKDBFOHPMH(::RPG::SimpRTX::BakedSimpRTXAsset* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc a4)
		{
			return ((::System::Boolean(*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_ANKDBFOHPMH_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void HILGLHGOPHA(::UnityEngine::Rendering::SimpRTXSDFRendererDesc a1, ::UnityEngine::Rendering::SimpRTXTag128 a2, ::System::Int32 a3, ::UnityEngine::Matrix4x4 a4, ::UnityEngine::Vector4 a5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_HILGLHGOPHA_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Void BMCCFCEFMDN(::UnityEngine::Rendering::SimpRTXRendererHandle a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Matrix4x4 a4, ::UnityEngine::Rendering::SimpRTXRendererTransformDesc a5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SimpRTXRendererHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::SimpRTXRendererTransformDesc))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_BMCCFCEFMDN_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::UnityEngine::Matrix4x4 KEBDIBEFLGM(::UnityEngine::Matrix4x4 a1)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_KEBDIBEFLGM_OFFSET))(a1);
		}

		static ::System::Void PMDEEBFCAPG(::UnityEngine::Matrix4x4 a1)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_PMDEEBFCAPG_OFFSET))(a1);
		}

		static ::UnityEngine::Bounds MONKEIJOHKJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Matrix4x4 a3)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_MONKEIJOHKJ_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean KGJDDOHJLLO(::UnityEngine::Matrix4x4 a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::System::Single))((::PBYTE)hIl2Cpp + HCOIGLCBPJK_KGJDDOHJLLO_OFFSET))(a1, a2);
		}

	};
