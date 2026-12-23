#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EnergyBarState.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/MonsterEnergyBarNumColor.h"
#include "unitysdk/RPG/GameCore/MonsterEnergyBarType.h"
#include "unitysdk/System/Object.h"
class KCMGAIFFBPL;
class KLJLODIBPDF;
class MDDJNELCOMK;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class MonsterEnergyBarCustomColor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCMGAIFFBPL_AKGFBAMIPFG_OFFSET UNITYSDK_OFFSET(0xC2AED00)
#define KCMGAIFFBPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2AEF10)
#define KCMGAIFFBPL_DOLMNBOKCLJ_OFFSET UNITYSDK_OFFSET(0xC2AEBE0)
#define KCMGAIFFBPL_FKNKMOFOODM_OFFSET UNITYSDK_OFFSET(0xC2AEE20)
#define KCMGAIFFBPL_HHPEKIIFIGN_OFFSET UNITYSDK_OFFSET(0xC2AED10)
#define KCMGAIFFBPL_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0xC2AEAE0)
#define KCMGAIFFBPL_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0xC2AEE10)
#define KCMGAIFFBPL_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xC2AEAD0)

inline static constexpr unsigned int KCMGAIFFBPL_TypeDefinitionIndex = 59999;

	class KCMGAIFFBPL : public ::System::Object
	{
	public:
		::System::String* KOOOKCNNPFE; // 0x10
		::Il2CppArray<::System::String*>* PKKDIAENBEK; // 0x18
		::System::Collections::Generic::List_1<::MDDJNELCOMK*>* BNCNCFMAMIG; // 0x20
		::System::String* FCAHMLGMDMN; // 0x28
		::System::String* OLOIFNNLKJP; // 0x30
		::System::String* JKMABBEGEAH; // 0x38
		::System::String* ECLCEDOLOBG; // 0x40
		::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x48
		::KLJLODIBPDF* HGLEDGGDHKI; // 0x50
		::RPG::GameCore::MonsterEnergyBarCustomColor* OCHLDEHBDOL; // 0x58
		::RPG::GameCore::FixPoint PEBAJGKDIMJ; // 0x60
		::RPG::GameCore::MonsterEnergyBarNumColor IBNBFBBNBBH; // 0x68
		::System::Boolean OMKOELNJMGO; // 0x6C
		::System::Boolean CAGCHKJHMPD; // 0x6D
		::System::Byte _padding0[0x2];
		::RPG::GameCore::FixPoint JADMAPDKLKL; // 0x70
		::System::Int32 EOIHOACNHDH; // 0x78
		::System::Int32 EIADCADKKDN; // 0x7C
		::RPG::GameCore::EnergyBarState NPCFKONPCCK; // 0x80
		::System::Int32 IMPAJLCMHFP; // 0x84
		::System::Int32 KDGNDNJBIOE; // 0x88
		::RPG::GameCore::MonsterEnergyBarType OPFMFGGBAKC; // 0x8C
		::RPG::GameCore::FixPoint FEPGLAHPHMK; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint PGCBPNFMBGH()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_PGCBPNFMBGH_OFFSET))(this);
		}

		::System::Void HJLIFHJKBFH(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_HJLIFHJKBFH_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint AKGFBAMIPFG()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_AKGFBAMIPFG_OFFSET))(this);
		}

		::System::Void HHPEKIIFIGN(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_HHPEKIIFIGN_OFFSET))(this, a1);
		}

		::System::Int32 JGACMHLOJCM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_JGACMHLOJCM_OFFSET))(this);
		}

		::System::Void FKNKMOFOODM(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_FKNKMOFOODM_OFFSET))(this, a1);
		}

		::System::Void DOLMNBOKCLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMGAIFFBPL_DOLMNBOKCLJ_OFFSET))(this);
		}

	};
