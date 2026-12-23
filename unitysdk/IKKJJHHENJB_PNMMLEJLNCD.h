#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/NPCSubType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define IKKJJHHENJB_PNMMLEJLNCD_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE397F0)
#define IKKJJHHENJB_PNMMLEJLNCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE39840)
#define IKKJJHHENJB_PNMMLEJLNCD_GHOKNPBDLJC_OFFSET UNITYSDK_OFFSET(0xBE37A80)
#define IKKJJHHENJB_PNMMLEJLNCD_LGNHBFIENBC_OFFSET UNITYSDK_OFFSET(0xBE37AD0)
#define IKKJJHHENJB_PNMMLEJLNCD_NGIIIPMKPND_OFFSET UNITYSDK_OFFSET(0xBE394C0)
#define IKKJJHHENJB_PNMMLEJLNCD_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xBE38530)

inline static constexpr unsigned int IKKJJHHENJB_PNMMLEJLNCD_TypeDefinitionIndex = 63284;

	class IKKJJHHENJB_PNMMLEJLNCD : public ::System::Object
	{
	public:
		::System::String* GFNAPNFFGPJ; // 0x10
		::UnityEngine::Transform* NNHJMGCALHP; // 0x18
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
		::System::Boolean FAFAPHPDMFF; // 0x28
		::System::Boolean JBDPKIJKMIO; // 0x29
		::System::Boolean DEFDAIHJLAK; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single MFAFKCOAPKO; // 0x2C
		::RPG::GameCore::NPCSubType EPFHBGNGBBK; // 0x30
		::System::Int32 FJOJKLGJOGO; // 0x34
		::System::Int32 EIBNDELGJCK; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_CTOR_OFFSET))(this);
		}

		::System::Boolean GHOKNPBDLJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_GHOKNPBDLJC_OFFSET))(this);
		}

		::System::Boolean LGNHBFIENBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_LGNHBFIENBC_OFFSET))(this);
		}

		::System::String* NGIIIPMKPND()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_NGIIIPMKPND_OFFSET))(this);
		}

		::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_PNFAHABNEMH_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKJJHHENJB_PNMMLEJLNCD_CLEAR_OFFSET))(this);
		}

	};
