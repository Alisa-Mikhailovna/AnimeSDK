#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/PetMarble/PetMarbleMatchModeType.h"
#include "unitysdk/System/Object.h"
class CJECJOMDHKG;
namespace RPG::Client::PetMarble { class PetMarblePVEMatchContext; }
namespace RPG::Client::Promises { class Promise; }

#define FGDNNLKDLDB_ABFJJPIOCKF_OFFSET UNITYSDK_OFFSET(0x171A26E0)
#define FGDNNLKDLDB_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x171A1F90)
#define FGDNNLKDLDB_CTOR_OFFSET UNITYSDK_OFFSET(0x171A2770)
#define FGDNNLKDLDB_GMHFMPLLPDL_OFFSET UNITYSDK_OFFSET(0x171A2550)
#define FGDNNLKDLDB_HLCFJJBKGEM_OFFSET UNITYSDK_OFFSET(0x171A26A0)
#define FGDNNLKDLDB_KGDCMHAJKHH_OFFSET UNITYSDK_OFFSET(0x171A2720)
#define FGDNNLKDLDB_NHMNHBPKMGM_OFFSET UNITYSDK_OFFSET(0x171A21F0)
#define FGDNNLKDLDB_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0x171A2480)
#define FGDNNLKDLDB_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0x171A1F40)

inline static constexpr unsigned int FGDNNLKDLDB_TypeDefinitionIndex = 78105;

	class FGDNNLKDLDB : public ::System::Object
	{
	public:
		::RPG::Client::PetMarble::PetMarblePVEMatchContext* EEFMDEHLLFI; // 0x10
		::CJECJOMDHKG* CFKHNPGEAJA; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_CTOR_OFFSET))(this);
		}

		::RPG::Client::PetMarble::PetMarbleMatchModeType OPGLAKFNMLD()
		{
			return ((::RPG::Client::PetMarble::PetMarbleMatchModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_OPGLAKFNMLD_OFFSET))(this);
		}

		::RPG::Client::Promises::Promise* CLJEBKODGHK(::CJECJOMDHKG* a1)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID, ::CJECJOMDHKG*))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_CLJEBKODGHK_OFFSET))(this, a1);
		}

		::RPG::Client::Promises::Promise* NKNNIDKJKOJ()
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_NKNNIDKJKOJ_OFFSET))(this);
		}

		::System::Void GMHFMPLLPDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_GMHFMPLLPDL_OFFSET))(this);
		}

		::System::Void HLCFJJBKGEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_HLCFJJBKGEM_OFFSET))(this);
		}

		::System::Void ABFJJPIOCKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_ABFJJPIOCKF_OFFSET))(this);
		}

		::System::Void KGDCMHAJKHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_KGDCMHAJKHH_OFFSET))(this);
		}

		::System::UInt32 NHMNHBPKMGM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDNNLKDLDB_NHMNHBPKMGM_OFFSET))(this);
		}

	};
