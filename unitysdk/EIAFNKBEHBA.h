#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ModifierUIPosition.h"
#include "unitysdk/System/Object.h"
class EIAFNKBEHBA;
class EIAFNKBEHBA_LFOEADGDLME;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class String; }

#define EIAFNKBEHBA_AKPKOGDGKEN_OFFSET UNITYSDK_OFFSET(0x16EAD800)
#define EIAFNKBEHBA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EAD120)
#define EIAFNKBEHBA_CBFBHLACLPC_OFFSET UNITYSDK_OFFSET(0x16EAD380)
#define EIAFNKBEHBA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAD190)
#define EIAFNKBEHBA_EECBOHAFLAP_OFFSET UNITYSDK_OFFSET(0x16EAD920)
#define EIAFNKBEHBA_GJADDMAOFHC_OFFSET UNITYSDK_OFFSET(0x16EAD550)
#define EIAFNKBEHBA_HAABKANKPKB_OFFSET UNITYSDK_OFFSET(0x16EAD5A0)
#define EIAFNKBEHBA_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x16EAD1A0)
#define EIAFNKBEHBA_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x16EAD690)
#define EIAFNKBEHBA_LHGFDOFLLBM_OFFSET UNITYSDK_OFFSET(0x16EAD4A0)
#define EIAFNKBEHBA_MBMFEMBBCJE_OFFSET UNITYSDK_OFFSET(0x16EAD640)
#define EIAFNKBEHBA_NHOCLKNNDIJ_OFFSET UNITYSDK_OFFSET(0x16EAD8A0)
#define EIAFNKBEHBA_OHHJCALLOEA_OFFSET UNITYSDK_OFFSET(0x16EAD760)

inline static constexpr unsigned int EIAFNKBEHBA_TypeDefinitionIndex = 74636;

	class EIAFNKBEHBA : public ::System::Object
	{
	public:
		::EIAFNKBEHBA_LFOEADGDLME* LBIGLGPJAJD; // 0x10
		::RPG::GameCore::TurnBasedModifierInstance* BODCMMACKEG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_CTOR_OFFSET))(this);
		}

		static ::EIAFNKBEHBA* BPLPBPMEODA(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::EIAFNKBEHBA*(*)(::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_BPLPBPMEODA_OFFSET))(a1);
		}

		::EIAFNKBEHBA_LFOEADGDLME* HNPOGLCAHPK()
		{
			return ((::EIAFNKBEHBA_LFOEADGDLME*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_HNPOGLCAHPK_OFFSET))(this);
		}

		::System::Boolean CBFBHLACLPC(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_CBFBHLACLPC_OFFSET))(this, a1);
		}

		::System::Boolean LHGFDOFLLBM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_LHGFDOFLLBM_OFFSET))(this);
		}

		::System::Boolean GJADDMAOFHC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_GJADDMAOFHC_OFFSET))(this);
		}

		::System::Boolean MBMFEMBBCJE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_MBMFEMBBCJE_OFFSET))(this);
		}

		::System::String* IAMCNOAAALI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_IAMCNOAAALI_OFFSET))(this);
		}

		::System::String* OHHJCALLOEA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_OHHJCALLOEA_OFFSET))(this);
		}

		::System::String* AKPKOGDGKEN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_AKPKOGDGKEN_OFFSET))(this);
		}

		::System::Int32 NHOCLKNNDIJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_NHOCLKNNDIJ_OFFSET))(this);
		}

		::RPG::GameCore::TurnBasedModifierInstance* EECBOHAFLAP()
		{
			return ((::RPG::GameCore::TurnBasedModifierInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_EECBOHAFLAP_OFFSET))(this);
		}

		::RPG::GameCore::ModifierUIPosition HAABKANKPKB()
		{
			return ((::RPG::GameCore::ModifierUIPosition(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_HAABKANKPKB_OFFSET))(this);
		}

	};
