#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/UnityEngine/Color.h"
class GEDMHFPPBHN;
class MADHNHEMBOJ;
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define EBCNJEFOMCG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25070)
#define EBCNJEFOMCG_FACCLOOBKPP_OFFSET UNITYSDK_OFFSET(0x14B243F0)
#define EBCNJEFOMCG_JINBNAIKBKK_OFFSET UNITYSDK_OFFSET(0x14B24350)
#define EBCNJEFOMCG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x14B242A0)
#define EBCNJEFOMCG_ODKDBHMADCD_OFFSET UNITYSDK_OFFSET(0x14B24D30)
#define EBCNJEFOMCG__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x14B240C0)
#define EBCNJEFOMCG__ONBIND_OFFSET UNITYSDK_OFFSET(0x14B23AB0)
#define EBCNJEFOMCG__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x14B24030)

inline static constexpr unsigned int EBCNJEFOMCG_TypeDefinitionIndex = 74469;

	class EBCNJEFOMCG : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* KLGICMFOPMB; // 0x68
		::UnityEngine::Transform* ACINICIHNBP; // 0x70
		::UnityEngine::Transform* FFGCALGHHEI; // 0x78
		::UnityEngine::UI::Image* NNOFBCONNJB; // 0x80
		::UnityEngine::Transform* NJFPFGJBLMK; // 0x88
		::UnityEngine::Animation* GDEKNJJAIDF; // 0x90
		::UnityEngine::UI::Text* OEDDILBGNBF; // 0x98
		::MADHNHEMBOJ* PKIGHMIMJLF; // 0xA0
		::UnityEngine::Transform* ADEHCLGMPJN; // 0xA8
		::UnityEngine::UI::Text* PCLBOPLDNDI; // 0xB0
		::UnityEngine::Transform* OCJAAFKJCNL; // 0xB8
		::UnityEngine::Animation* JEPJPCFCNED; // 0xC0
		::UnityEngine::Transform* EMIPBGCMPIA; // 0xC8
		::UnityEngine::Transform* LCOCMEGDCJP; // 0xD0
		::UnityEngine::UI::Image* ACGAIFJHJOO; // 0xD8
		::UnityEngine::Color DAOFNJALEOL; // 0xE0
		::System::Single DPLDFNFHAJL; // 0xF0
		::UnityEngine::Color ABMKBPJEJDC; // 0xF4
		::System::Boolean JIEJLKLFJOL; // 0x104
		// static const ::System::String* NFENFKACJNL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCNJEFOMCG_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCNJEFOMCG__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCNJEFOMCG__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCNJEFOMCG__INITVARONCE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::GEDMHFPPBHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + EBCNJEFOMCG_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void JINBNAIKBKK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + EBCNJEFOMCG_JINBNAIKBKK_OFFSET))(this, a1);
		}

		::System::Void FACCLOOBKPP(::GEDMHFPPBHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEDMHFPPBHN*))((::PBYTE)hIl2Cpp + EBCNJEFOMCG_FACCLOOBKPP_OFFSET))(this, a1);
		}

		::System::Void ODKDBHMADCD(::System::Boolean a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + EBCNJEFOMCG_ODKDBHMADCD_OFFSET))(this, a1, a2);
		}

	};
