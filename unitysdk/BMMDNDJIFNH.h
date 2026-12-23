#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonBuffJumpTextKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class MAFLALFABEB;
namespace System { class String; }

#define BMMDNDJIFNH_ALNEKGIDKAJ_OFFSET UNITYSDK_OFFSET(0xCE29AF0)
#define BMMDNDJIFNH_APAHLLJBBPD_OFFSET UNITYSDK_OFFSET(0xCE29970)
#define BMMDNDJIFNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE29600)
#define BMMDNDJIFNH_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0xCE296E0)
#define BMMDNDJIFNH_DLHEBAOOIGL_OFFSET UNITYSDK_OFFSET(0xCE298D0)
#define BMMDNDJIFNH_DOOOCPNAFJI_OFFSET UNITYSDK_OFFSET(0xCE297E0)
#define BMMDNDJIFNH_DPIKGBNJKOG_OFFSET UNITYSDK_OFFSET(0xCE29A40)
#define BMMDNDJIFNH_EOHEHJPKCGO_OFFSET UNITYSDK_OFFSET(0xCE29BE0)
#define BMMDNDJIFNH_GEJLBONMNPD_OFFSET UNITYSDK_OFFSET(0xCE299B0)
#define BMMDNDJIFNH_GNOMDFOLGPB_OFFSET UNITYSDK_OFFSET(0xCE29A00)
#define BMMDNDJIFNH_IHNAOLMJJJL_OFFSET UNITYSDK_OFFSET(0xCE29760)
#define BMMDNDJIFNH_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xCE297A0)
#define BMMDNDJIFNH_JGEMOMPOADF_OFFSET UNITYSDK_OFFSET(0xCE29890)
#define BMMDNDJIFNH_KHHNCNLAODM_OFFSET UNITYSDK_OFFSET(0xCE29C50)
#define BMMDNDJIFNH_LCLEDLGDOPK_OFFSET UNITYSDK_OFFSET(0xCE29B30)
#define BMMDNDJIFNH_OCCCOPDFLIF_OFFSET UNITYSDK_OFFSET(0xCE29820)
#define BMMDNDJIFNH_ONIFLCFAPDF_OFFSET UNITYSDK_OFFSET(0xCE29910)
#define BMMDNDJIFNH_PEAAJDEDBBN_OFFSET UNITYSDK_OFFSET(0xCE29B70)
#define BMMDNDJIFNH_POPFLAGFCPE_OFFSET UNITYSDK_OFFSET(0xCE29720)

inline static constexpr unsigned int BMMDNDJIFNH_TypeDefinitionIndex = 86519;

	class BMMDNDJIFNH : public ::System::Object
	{
	public:
		::MAFLALFABEB* COAIPBBJEIA; // 0x10
		::System::String* NDHDINDKCEH; // 0x18
		::System::String* AOIHJHODECN; // 0x20
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType BCMKMNHPPPK; // 0x28
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp CEBOPEAIFNJ; // 0x2C
		::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind OHLBBHLOBHP; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp MIHIPDLMNDN; // 0x34
		::System::Int32 GBNEBGOLBMB; // 0x38
		::System::UInt32 HDHEJMDKLKL; // 0x3C
		::System::Int32 FGFLJNJAJAH; // 0x40
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID FBCHECHCGML; // 0x48
		::System::UInt32 HEEINKEGKFG; // 0x58
		::System::Int32 KLMDMLLIIHJ; // 0x5C
		::System::UInt32 PAKCFEEBPEG; // 0x60
		::System::Int32 PPAHGDIKJGL; // 0x64
		// static const ::System::String* IGECFPKCKLB; // 0x0
		::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::RPG::Client::TextID a9, ::System::UInt32 a10, ::MAFLALFABEB* a11, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind a12, ::System::String* a13, ::System::String* a14, ::System::Int32 a15)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TextID, ::System::UInt32, ::MAFLALFABEB*, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
		}

		::System::Int32 DGDJPPGAHNA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_DGDJPPGAHNA_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp POPFLAGFCPE()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_POPFLAGFCPE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp IHNAOLMJJJL()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_IHNAOLMJJJL_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType IOJCDIKIMLH()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_IOJCDIKIMLH_OFFSET))(this);
		}

		::System::Int32 DOOOCPNAFJI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_DOOOCPNAFJI_OFFSET))(this);
		}

		::System::String* OCCCOPDFLIF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_OCCCOPDFLIF_OFFSET))(this);
		}

		::System::UInt32 JGEMOMPOADF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_JGEMOMPOADF_OFFSET))(this);
		}

		::System::UInt32 DLHEBAOOIGL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_DLHEBAOOIGL_OFFSET))(this);
		}

		::RPG::Client::TextID ONIFLCFAPDF()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_ONIFLCFAPDF_OFFSET))(this);
		}

		::System::UInt32 APAHLLJBBPD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_APAHLLJBBPD_OFFSET))(this);
		}

		::System::Boolean GEJLBONMNPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_GEJLBONMNPD_OFFSET))(this);
		}

		::MAFLALFABEB* GNOMDFOLGPB()
		{
			return ((::MAFLALFABEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_GNOMDFOLGPB_OFFSET))(this);
		}

		::System::String* DPIKGBNJKOG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_DPIKGBNJKOG_OFFSET))(this);
		}

		::System::String* ALNEKGIDKAJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_ALNEKGIDKAJ_OFFSET))(this);
		}

		::System::String* LCLEDLGDOPK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_LCLEDLGDOPK_OFFSET))(this);
		}

		::System::String* PEAAJDEDBBN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_PEAAJDEDBBN_OFFSET))(this);
		}

		::System::String* EOHEHJPKCGO()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_EOHEHJPKCGO_OFFSET))(this);
		}

		::System::String* KHHNCNLAODM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMDNDJIFNH_KHHNCNLAODM_OFFSET))(this);
		}

	};
