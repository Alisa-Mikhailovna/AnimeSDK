#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMCPKODGAEO_BlendingMode.h"
#include "unitysdk/IMCPKODGAEO_ClippingPlane.h"
#include "unitysdk/IMCPKODGAEO_ColorGradient.h"
#include "unitysdk/IMCPKODGAEO_DepthBlend.h"
#include "unitysdk/IMCPKODGAEO_Noise3D.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Material; }

#define IMCPKODGAEO_NNHDDGKCKPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE85E80)
#define IMCPKODGAEO_NNHDDGKCKPP_DKCOFAPIIJD_OFFSET UNITYSDK_OFFSET(0xBE85820)
#define IMCPKODGAEO_NNHDDGKCKPP_HJPJAJNNLPE_OFFSET UNITYSDK_OFFSET(0xBE85880)

inline static constexpr unsigned int IMCPKODGAEO_NNHDDGKCKPP_TypeDefinitionIndex = 50937;

	class IMCPKODGAEO_NNHDDGKCKPP : public ::System::Object
	{
	public:
		::IMCPKODGAEO_BlendingMode PJIBGENOPEC; // 0x10
		::IMCPKODGAEO_Noise3D KKHIFGPNKHD; // 0x14
		::IMCPKODGAEO_ClippingPlane KDBMIODMHKO; // 0x18
		::IMCPKODGAEO_DepthBlend JEEJINHEOKH; // 0x1C
		::IMCPKODGAEO_ColorGradient NMDPLLJEGHM; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCPKODGAEO_NNHDDGKCKPP_CTOR_OFFSET))(this);
		}

		::System::Int32 DKCOFAPIIJD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCPKODGAEO_NNHDDGKCKPP_DKCOFAPIIJD_OFFSET))(this);
		}

		::System::Void HJPJAJNNLPE(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + IMCPKODGAEO_NNHDDGKCKPP_HJPJAJNNLPE_OFFSET))(this, a1);
		}

	};
