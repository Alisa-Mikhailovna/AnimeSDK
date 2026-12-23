#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/VCMask.h"
#include "unitysdk/System/Object.h"
class CJJCNKJHNEA;
namespace RPG::GameCore { class CRPVirtualCameraConfigList; }
namespace RPG::GameCore { class GameEntityList; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine::Rendering { class CRPVirtualCamera; }

#define IEBPDNHIJOC_OLKKCDMEHBK_AGIDIKCOPJL_OFFSET UNITYSDK_OFFSET(0x179DF340)
#define IEBPDNHIJOC_OLKKCDMEHBK_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x179DCBF0)
#define IEBPDNHIJOC_OLKKCDMEHBK_CTOR_OFFSET UNITYSDK_OFFSET(0x179DCD20)
#define IEBPDNHIJOC_OLKKCDMEHBK_EDLBHIANEMN_OFFSET UNITYSDK_OFFSET(0x179DE560)
#define IEBPDNHIJOC_OLKKCDMEHBK_EFPBCKGBFBG_OFFSET UNITYSDK_OFFSET(0x179DF200)
#define IEBPDNHIJOC_OLKKCDMEHBK_GOLCAPKLCDB_OFFSET UNITYSDK_OFFSET(0x179DF030)
#define IEBPDNHIJOC_OLKKCDMEHBK_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x179DB5E0)
#define IEBPDNHIJOC_OLKKCDMEHBK_ILILKCFFDBH_OFFSET UNITYSDK_OFFSET(0x179DF480)
#define IEBPDNHIJOC_OLKKCDMEHBK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x179DEFD0)
#define IEBPDNHIJOC_OLKKCDMEHBK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179DB3A0)
#define IEBPDNHIJOC_OLKKCDMEHBK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x179DC720)

inline static constexpr unsigned int IEBPDNHIJOC_OLKKCDMEHBK_TypeDefinitionIndex = 73071;

	class IEBPDNHIJOC_OLKKCDMEHBK : public ::System::Object
	{
	public:
		::RPG::GameCore::CRPVirtualCameraConfigList* MMCDFOLIMGP; // 0x10
		::UnityEngine::AnimationClip* DPIJLJPKFBD; // 0x18
		::System::String* JKGBFDEBIJF; // 0x20
		::System::String* CPLCMIOKHCH; // 0x28
		::UnityEngine::Camera* DGPNFMMMPBH; // 0x30
		::UnityEngine::MeshRenderer* JHGPEICPMFP; // 0x38
		::UnityEngine::Rendering::CRPVirtualCamera* FLBPCLGAOJO; // 0x40
		::RPG::GameCore::GameEntityList* KGKEPIJIABL; // 0x48
		::CJJCNKJHNEA* BJEALPOOAFG; // 0x50
		::RPG::CustomRP::VCMask JFIEENJBBFF; // 0x58
		::System::Single LLOIIIDBJOL; // 0x5C
		::System::Boolean KNPMNAHDIMO; // 0x60
		::System::Void _ctor(::RPG::CustomRP::VCMask a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::CustomRP::VCMask))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean EDLBHIANEMN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_EDLBHIANEMN_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void HCCKBPDFINA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_HCCKBPDFINA_OFFSET))(this, a1);
		}

		::System::Void GOLCAPKLCDB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_GOLCAPKLCDB_OFFSET))(this, a1);
		}

		::System::Void AGIDIKCOPJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_AGIDIKCOPJL_OFFSET))(this);
		}

		::System::Single ILILKCFFDBH(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_ILILKCFFDBH_OFFSET))(this, a1);
		}

		::System::Void EFPBCKGBFBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_EFPBCKGBFBG_OFFSET))(this);
		}

		::System::Void ALOODOIDANH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_ALOODOIDANH_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBPDNHIJOC_OLKKCDMEHBK_KHGIKBFDLFB_OFFSET))(this);
		}

	};
