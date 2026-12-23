#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDDBAODJIHK_PEPFNPJNPAF_EState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FDDBAODJIHK;
class FKIODIMJPNA;
namespace RPG::GameCore { class CharacterInputData; }
namespace RPG::GameCore { class GameEntity; }

#define FDDBAODJIHK_PEPFNPJNPAF_AOIHLLDPJJJ_OFFSET UNITYSDK_OFFSET(0x171118A0)
#define FDDBAODJIHK_PEPFNPJNPAF_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x17110740)
#define FDDBAODJIHK_PEPFNPJNPAF_CCGIPONKDNM_OFFSET UNITYSDK_OFFSET(0x171119D0)
#define FDDBAODJIHK_PEPFNPJNPAF_CEKCMEGNCOE_OFFSET UNITYSDK_OFFSET(0x17111000)
#define FDDBAODJIHK_PEPFNPJNPAF_CTOR_OFFSET UNITYSDK_OFFSET(0x17110550)
#define FDDBAODJIHK_PEPFNPJNPAF_DKPPOOIHCPB_OFFSET UNITYSDK_OFFSET(0x17112070)
#define FDDBAODJIHK_PEPFNPJNPAF_FLBKJBNAMHN_OFFSET UNITYSDK_OFFSET(0x17111C20)
#define FDDBAODJIHK_PEPFNPJNPAF_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x171109C0)
#define FDDBAODJIHK_PEPFNPJNPAF_HKCMHFCBHFF_OFFSET UNITYSDK_OFFSET(0x17111300)
#define FDDBAODJIHK_PEPFNPJNPAF_IOMDEBDGEAM_OFFSET UNITYSDK_OFFSET(0x17110090)
#define FDDBAODJIHK_PEPFNPJNPAF_JFHJJOJEEHH_OFFSET UNITYSDK_OFFSET(0x171114A0)
#define FDDBAODJIHK_PEPFNPJNPAF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17110C90)
#define FDDBAODJIHK_PEPFNPJNPAF_KAEHJLODBNM_OFFSET UNITYSDK_OFFSET(0x17111EF0)
#define FDDBAODJIHK_PEPFNPJNPAF_KLLMGPPPOCM_OFFSET UNITYSDK_OFFSET(0x17111250)
#define FDDBAODJIHK_PEPFNPJNPAF_MBEJNCLPHAD_OFFSET UNITYSDK_OFFSET(0x17111BD0)
#define FDDBAODJIHK_PEPFNPJNPAF_NNIHMLCOBHJ_OFFSET UNITYSDK_OFFSET(0x17111B70)
#define FDDBAODJIHK_PEPFNPJNPAF_NNPEIBBGEFI_OFFSET UNITYSDK_OFFSET(0x17111080)

inline static constexpr unsigned int FDDBAODJIHK_PEPFNPJNPAF_TypeDefinitionIndex = 62633;

	class FDDBAODJIHK_PEPFNPJNPAF : public ::System::Object
	{
	public:
		::FKIODIMJPNA* OIKMINGBJKF; // 0x10
		::FDDBAODJIHK* CFKHNPGEAJA; // 0x18
		::System::Single PHDGPNAAAEI; // 0x20
		::UnityEngine::Vector3 CLIFHNODGEH; // 0x24
		::UnityEngine::Quaternion MGIEEFNABFD; // 0x30
		::System::Single HJBCPMBKEDG; // 0x40
		::System::Single EFCKAPLHIGH; // 0x44
		::System::Single FNMKBOOCEGN; // 0x48
		::System::Int32 NCGIJDEMPFO; // 0x4C
		::System::Boolean LLNDBHENPCB; // 0x50
		::System::Boolean IEGCCKIMOOP; // 0x51
		::System::Boolean FAGLOFCPEMG; // 0x52
		::System::Boolean ONDIBFAPENK; // 0x53
		::UnityEngine::Quaternion MBOJLOPIEEK; // 0x54
		::UnityEngine::Quaternion GEAFDLJFBCN; // 0x64
		::UnityEngine::Vector3 CPKEFMBLLNC; // 0x74
		::UnityEngine::Vector3 OJAHLJGABMJ; // 0x80
		::FDDBAODJIHK_PEPFNPJNPAF_EState DLNIGFGLPLJ; // 0x8C
		::UnityEngine::Vector3 EFLBANLKKAP; // 0x90
		::UnityEngine::Quaternion OFJJFDOKOGM; // 0x9C
		::System::Single OAAHFGIMEND; // 0xAC
		::System::Void _ctor(::FDDBAODJIHK* a1, ::FKIODIMJPNA* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4)
		{
			return ((::System::Void(*)(::PVOID, ::FDDBAODJIHK*, ::FKIODIMJPNA*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BKJGMFOKKKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_BKJGMFOKKKN_OFFSET))(this);
		}

		::System::Void GNCJAGHKEPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_GNCJAGHKEPO_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void IOMDEBDGEAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_IOMDEBDGEAM_OFFSET))(this);
		}

		::System::Void NNPEIBBGEFI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_NNPEIBBGEFI_OFFSET))(this, a1);
		}

		::System::Void AOIHLLDPJJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_AOIHLLDPJJJ_OFFSET))(this);
		}

		::System::Boolean CCGIPONKDNM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_CCGIPONKDNM_OFFSET))(this);
		}

		::System::Void MBEJNCLPHAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_MBEJNCLPHAD_OFFSET))(this);
		}

		::System::Void CEKCMEGNCOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_CEKCMEGNCOE_OFFSET))(this);
		}

		::System::Void KLLMGPPPOCM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_KLLMGPPPOCM_OFFSET))(this, a1);
		}

		::System::Void NNIHMLCOBHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_NNIHMLCOBHJ_OFFSET))(this);
		}

		::System::Void HKCMHFCBHFF(::RPG::GameCore::GameEntity* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_HKCMHFCBHFF_OFFSET))(this, a1, a2);
		}

		::System::Boolean KAEHJLODBNM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_KAEHJLODBNM_OFFSET))(this, a1);
		}

		::System::Void JFHJJOJEEHH(::RPG::GameCore::GameEntity* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_JFHJJOJEEHH_OFFSET))(this, a1, a2);
		}

		::System::Void FLBKJBNAMHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_FLBKJBNAMHN_OFFSET))(this);
		}

		::System::Void DKPPOOIHCPB(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*, ::System::Single))((::PBYTE)hIl2Cpp + FDDBAODJIHK_PEPFNPJNPAF_DKPPOOIHCPB_OFFSET))(this, a1, a2);
		}

	};
