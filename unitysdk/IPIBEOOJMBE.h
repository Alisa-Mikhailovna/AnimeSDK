#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKBCNADLOGN.h"
#include "unitysdk/IPIBEOOJMBE_TeleportPhase.h"
#include "unitysdk/ANMMOFEEPEP.h"
#include "unitysdk/IHJCOALACON.h"
class ABFENGEAJNE;
class OMFLOBEGHNM;
namespace RPG::Client { class FiveDimGameInstance; }
namespace RPG::Client { class FiveDimModule; }
namespace RPG::Client { class FiveDimPlayerEnterLeaveInfo; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define IPIBEOOJMBE_BENPNNIGHJL_OFFSET UNITYSDK_OFFSET(0xBF2AC40)
#define IPIBEOOJMBE_BPJOECLGJGB_OFFSET UNITYSDK_OFFSET(0xBF2C090)
#define IPIBEOOJMBE_CIBEEAMFHOJ_OFFSET UNITYSDK_OFFSET(0xBF2BA10)
#define IPIBEOOJMBE_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF2A620)
#define IPIBEOOJMBE_CMDGAHGHDLA_OFFSET UNITYSDK_OFFSET(0xBF2C290)
#define IPIBEOOJMBE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2C4C0)
#define IPIBEOOJMBE_DDFDGLGCBAI_OFFSET UNITYSDK_OFFSET(0xBF2C1A0)
#define IPIBEOOJMBE_DLHHEKECOHA_OFFSET UNITYSDK_OFFSET(0xBF2ABB0)
#define IPIBEOOJMBE_DOMHJGJIAJG_OFFSET UNITYSDK_OFFSET(0xBF2B150)
#define IPIBEOOJMBE_EJIBBEOBJOO_OFFSET UNITYSDK_OFFSET(0xBF2B0A0)
#define IPIBEOOJMBE_EMAAEEGHKIL_OFFSET UNITYSDK_OFFSET(0xBF2BBD0)
#define IPIBEOOJMBE_FELDLOFBKCJ_OFFSET UNITYSDK_OFFSET(0xBF2BB40)
#define IPIBEOOJMBE_FICPGIFCFBN_OFFSET UNITYSDK_OFFSET(0xBF2B7F0)
#define IPIBEOOJMBE_FMBEMCMCFHB_OFFSET UNITYSDK_OFFSET(0xBF2B0F0)
#define IPIBEOOJMBE_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0xBF2A210)
#define IPIBEOOJMBE_HLEDPDMJPAH_OFFSET UNITYSDK_OFFSET(0xBF2ADB0)
#define IPIBEOOJMBE_IMHNMLHHGPE_OFFSET UNITYSDK_OFFSET(0xBF2C1F0)
#define IPIBEOOJMBE_JFCLPNHLPBK_OFFSET UNITYSDK_OFFSET(0xBF2C150)
#define IPIBEOOJMBE_JIEFKIKAJJO_OFFSET UNITYSDK_OFFSET(0xBF2A9A0)
#define IPIBEOOJMBE_JIKGHBMBDIH_OFFSET UNITYSDK_OFFSET(0xBF2B230)
#define IPIBEOOJMBE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF2A920)
#define IPIBEOOJMBE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF2A220)
#define IPIBEOOJMBE_KPOLMHAHOPB_OFFSET UNITYSDK_OFFSET(0xBF2B910)
#define IPIBEOOJMBE_LHPCCPKKEBI_OFFSET UNITYSDK_OFFSET(0xBF2AD30)
#define IPIBEOOJMBE_LNEPPGJACHJ_OFFSET UNITYSDK_OFFSET(0xBF2AE00)
#define IPIBEOOJMBE_MNHGKPJOHNN_OFFSET UNITYSDK_OFFSET(0xBF2A730)
#define IPIBEOOJMBE_NCNHNECHHAC_OFFSET UNITYSDK_OFFSET(0xBF2B1B0)
#define IPIBEOOJMBE_NEOCFNKAFGN_OFFSET UNITYSDK_OFFSET(0xBF2A550)
#define IPIBEOOJMBE_OKGOKLCLIHE_OFFSET UNITYSDK_OFFSET(0xBF2C320)
#define IPIBEOOJMBE_ONMPCLIIFCE_OFFSET UNITYSDK_OFFSET(0xBF2A8C0)
#define IPIBEOOJMBE_PEFMCLFMNMO_OFFSET UNITYSDK_OFFSET(0xBF2ACA0)
#define IPIBEOOJMBE_PEIMEMNHFKM_OFFSET UNITYSDK_OFFSET(0xBF2B280)
#define IPIBEOOJMBE_PLIADKGLEPA_OFFSET UNITYSDK_OFFSET(0xBF2B540)

inline static constexpr unsigned int IPIBEOOJMBE_TypeDefinitionIndex = 62998;

	class IPIBEOOJMBE : public ::DKBCNADLOGN
	{
	public:
		::ABFENGEAJNE* NFEGAKCJDCE; // 0x68
		::RPG::Client::FiveDimGameInstance* PACHDCGDDLF; // 0x70
		::UnityEngine::Coroutine* OKCEDOBNPDE; // 0x78
		::System::Boolean KFAMICOFFCC; // 0x80
		::System::Boolean NFNOPPCDMAL; // 0x81
		::System::Boolean MMGMCDGPJHD; // 0x82
		::System::Byte _padding0[0x1];
		::IPIBEOOJMBE_TeleportPhase NOHNKAIALPJ; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_CTOR_OFFSET))(this);
		}

		::System::Boolean GCCAABJLGIG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_GCCAABJLGIG_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::ANMMOFEEPEP a1, ::IHJCOALACON a2)
		{
			return ((::System::Void(*)(::PVOID, ::ANMMOFEEPEP, ::IHJCOALACON))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_CLEAR_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DLHHEKECOHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_DLHHEKECOHA_OFFSET))(this);
		}

		::System::Void JIEFKIKAJJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_JIEFKIKAJJO_OFFSET))(this);
		}

		::System::Void PEFMCLFMNMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_PEFMCLFMNMO_OFFSET))(this);
		}

		::System::Void LNEPPGJACHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_LNEPPGJACHJ_OFFSET))(this);
		}

		::System::Void PLIADKGLEPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_PLIADKGLEPA_OFFSET))(this);
		}

		::System::Void CIBEEAMFHOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_CIBEEAMFHOJ_OFFSET))(this);
		}

		::System::Void FICPGIFCFBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_FICPGIFCFBN_OFFSET))(this);
		}

		::System::Collections::IEnumerator* FELDLOFBKCJ()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_FELDLOFBKCJ_OFFSET))(this);
		}

		::System::Void ONMPCLIIFCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_ONMPCLIIFCE_OFFSET))(this);
		}

		::System::Void KPOLMHAHOPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_KPOLMHAHOPB_OFFSET))(this);
		}

		::System::Void EJIBBEOBJOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_EJIBBEOBJOO_OFFSET))(this);
		}

		::System::Void FMBEMCMCFHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_FMBEMCMCFHB_OFFSET))(this);
		}

		::System::Void DOMHJGJIAJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_DOMHJGJIAJG_OFFSET))(this);
		}

		::System::Boolean EMAAEEGHKIL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_EMAAEEGHKIL_OFFSET))(this);
		}

		::System::Void JFCLPNHLPBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_JFCLPNHLPBK_OFFSET))(this);
		}

		::System::Void JIKGHBMBDIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_JIKGHBMBDIH_OFFSET))(this);
		}

		::System::Void BPJOECLGJGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_BPJOECLGJGB_OFFSET))(this);
		}

		::System::Boolean DDFDGLGCBAI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_DDFDGLGCBAI_OFFSET))(this);
		}

		::System::Void LHPCCPKKEBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_LHPCCPKKEBI_OFFSET))(this);
		}

		::System::Void NCNHNECHHAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_NCNHNECHHAC_OFFSET))(this);
		}

		::System::Void IMHNMLHHGPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_IMHNMLHHGPE_OFFSET))(this);
		}

		::RPG::Client::FiveDimPlayerEnterLeaveInfo* BENPNNIGHJL()
		{
			return ((::RPG::Client::FiveDimPlayerEnterLeaveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_BENPNNIGHJL_OFFSET))(this);
		}

		::System::Void HLEDPDMJPAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_HLEDPDMJPAH_OFFSET))(this);
		}

		::System::Void MNHGKPJOHNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_MNHGKPJOHNN_OFFSET))(this);
		}

		::System::Void PEIMEMNHFKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_PEIMEMNHFKM_OFFSET))(this);
		}

		::System::Void OKGOKLCLIHE(::OMFLOBEGHNM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMFLOBEGHNM*))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_OKGOKLCLIHE_OFFSET))(this, a1);
		}

		::RPG::Client::FiveDimGameInstance* NEOCFNKAFGN()
		{
			return ((::RPG::Client::FiveDimGameInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_NEOCFNKAFGN_OFFSET))(this);
		}

		::RPG::Client::FiveDimModule* CMDGAHGHDLA()
		{
			return ((::RPG::Client::FiveDimModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIBEOOJMBE_CMDGAHGHDLA_OFFSET))(this);
		}

	};
