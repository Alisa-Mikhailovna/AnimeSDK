#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class APFLEBPPFBN;
class BEAIEJEMBNL;
class BMJNHNJGDDC;
class ENGCILFEIDN;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }

#define NGHNHALBLIC_AMMEMGMOBKA_OFFSET UNITYSDK_OFFSET(0xCC2B720)
#define NGHNHALBLIC_ANEMEPFNJHB_OFFSET UNITYSDK_OFFSET(0xCC2C140)
#define NGHNHALBLIC_BCNFJHNJCEG_OFFSET UNITYSDK_OFFSET(0xCC2B010)
#define NGHNHALBLIC_BJEJAHCADEL_OFFSET UNITYSDK_OFFSET(0xCC2AF40)
#define NGHNHALBLIC_BNCGONPKIHA_OFFSET UNITYSDK_OFFSET(0xCC2B0B0)
#define NGHNHALBLIC_CJPONEHNMPB_OFFSET UNITYSDK_OFFSET(0xCC2BE20)
#define NGHNHALBLIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2ADC0)
#define NGHNHALBLIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC2C080)
#define NGHNHALBLIC_EFPOAALGDAA_OFFSET UNITYSDK_OFFSET(0xCC2B830)
#define NGHNHALBLIC_FOKJMDCMJIN_OFFSET UNITYSDK_OFFSET(0xCC2BF40)
#define NGHNHALBLIC_GBLAJHHFGEP_OFFSET UNITYSDK_OFFSET(0xCC2B6A0)
#define NGHNHALBLIC_GKFGABOJCKN_OFFSET UNITYSDK_OFFSET(0xCC2C020)
#define NGHNHALBLIC_HMMOHKDJAME_OFFSET UNITYSDK_OFFSET(0xCC2C400)
#define NGHNHALBLIC_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xCC2B000)
#define NGHNHALBLIC_IJNPBGGHMGE_OFFSET UNITYSDK_OFFSET(0xCC2AFF0)
#define NGHNHALBLIC_IPIMJAFLCAI_OFFSET UNITYSDK_OFFSET(0xCC2BE80)
#define NGHNHALBLIC_KAKNIKLKAAJ_OFFSET UNITYSDK_OFFSET(0xCC2C2D0)
#define NGHNHALBLIC_PAIDNADDLKH_OFFSET UNITYSDK_OFFSET(0xCC2B7A0)
#define NGHNHALBLIC__TRYTRIGGER_B__21_0_OFFSET UNITYSDK_OFFSET(0xCC2C450)

inline static constexpr unsigned int NGHNHALBLIC_TypeDefinitionIndex = 82724;

	class NGHNHALBLIC : public ::System::Object
	{
	public:
		::BMJNHNJGDDC* GOHPAOKHMLA; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x18
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x20
		::BEAIEJEMBNL* DIPCHKGEHPO; // 0x28
		::RPG::GameCore::BangbooVsChenlingGlobalConfig* FINFMFAHGBI; // 0x30
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0x38
		::System::Boolean JPCLNGHHEEN; // 0x40
		::System::Boolean JNANBHONDIF; // 0x41
		::System::Boolean BCOGKKBDDNB; // 0x42
		::System::Boolean JCCMFDDCMOK; // 0x43
		::UnityEngine::Vector3 PPFLBEBEFGO; // 0x44
		::System::Boolean MFNDAOFGFAH; // 0x50
		::System::Boolean AFLGDFPEMNP; // 0x51
		::System::Byte _padding0[0x6];
		::FMGOELLIPFJ DIIPPKIJEHE; // 0x58
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingGlobalConfig* a1, ::ENGCILFEIDN* a2, ::BEAIEJEMBNL* a3, ::APFLEBPPFBN* a4, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, ::ENGCILFEIDN*, ::BEAIEJEMBNL*, ::APFLEBPPFBN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*))((::PBYTE)hIl2Cpp + NGHNHALBLIC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void BJEJAHCADEL(::BMJNHNJGDDC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BMJNHNJGDDC*))((::PBYTE)hIl2Cpp + NGHNHALBLIC_BJEJAHCADEL_OFFSET))(this, a1);
		}

		::System::Boolean IJNPBGGHMGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_IJNPBGGHMGE_OFFSET))(this);
		}

		::System::Boolean IJJMIMJMNBN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_IJJMIMJMNBN_OFFSET))(this);
		}

		::System::Void BCNFJHNJCEG(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NGHNHALBLIC_BCNFJHNJCEG_OFFSET))(this, a1, a2);
		}

		::System::Boolean BNCGONPKIHA(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGHNHALBLIC_BNCGONPKIHA_OFFSET))(this, a1);
		}

		::System::Boolean CJPONEHNMPB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_CJPONEHNMPB_OFFSET))(this);
		}

		::System::Void IPIMJAFLCAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_IPIMJAFLCAI_OFFSET))(this);
		}

		::System::Void GKFGABOJCKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_GKFGABOJCKN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_DISPOSE_OFFSET))(this);
		}

		::System::Void EFPOAALGDAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_EFPOAALGDAA_OFFSET))(this);
		}

		::System::Void ANEMEPFNJHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_ANEMEPFNJHB_OFFSET))(this);
		}

		::System::Void HMMOHKDJAME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_HMMOHKDJAME_OFFSET))(this);
		}

		::System::Void FOKJMDCMJIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_FOKJMDCMJIN_OFFSET))(this);
		}

		::System::Void KAKNIKLKAAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_KAKNIKLKAAJ_OFFSET))(this);
		}

		::System::Void PAIDNADDLKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC_PAIDNADDLKH_OFFSET))(this);
		}

		static ::System::Boolean GBLAJHHFGEP(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NGHNHALBLIC_GBLAJHHFGEP_OFFSET))(a1);
		}

		static ::System::Boolean AMMEMGMOBKA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NGHNHALBLIC_AMMEMGMOBKA_OFFSET))(a1);
		}

		::System::Boolean _TryTrigger_b__21_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHNHALBLIC__TRYTRIGGER_B__21_0_OFFSET))(this);
		}

	};
