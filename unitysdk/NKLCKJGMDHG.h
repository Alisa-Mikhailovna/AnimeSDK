#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/EntityRelationMemberType.h"
#include "unitysdk/RPG/GameCore/EntityRelationType.h"
class NKLCKJGMDHG_NPDOKDPFFBN;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NKLCKJGMDHG_AMILCDPMCHD_OFFSET UNITYSDK_OFFSET(0xCCCE390)
#define NKLCKJGMDHG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCCCE420)
#define NKLCKJGMDHG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCCCE580)
#define NKLCKJGMDHG_BHOKGPNBNOH_OFFSET UNITYSDK_OFFSET(0xCCCE010)
#define NKLCKJGMDHG_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xCCCCF90)
#define NKLCKJGMDHG_CDPPNHNHJBK_1_OFFSET UNITYSDK_OFFSET(0xCCCDAD0)
#define NKLCKJGMDHG_CDPPNHNHJBK_OFFSET UNITYSDK_OFFSET(0xCCCDA00)
#define NKLCKJGMDHG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCE6B0)
#define NKLCKJGMDHG_DBFECMCAIOK_OFFSET UNITYSDK_OFFSET(0xCCCE2D0)
#define NKLCKJGMDHG_FKMDEFDJPAI_OFFSET UNITYSDK_OFFSET(0xCCCCF40)
#define NKLCKJGMDHG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCCCE1C0)
#define NKLCKJGMDHG_GOIIPJILGJD_OFFSET UNITYSDK_OFFSET(0xCCCD7F0)
#define NKLCKJGMDHG_IBJFMDNPIFF_OFFSET UNITYSDK_OFFSET(0xCCCD940)
#define NKLCKJGMDHG_KABMIIPEOBB_OFFSET UNITYSDK_OFFSET(0xCCCDFC0)
#define NKLCKJGMDHG_LCFNCHEHDNC_OFFSET UNITYSDK_OFFSET(0xCCCD660)
#define NKLCKJGMDHG_LLNMAFEKGAF_OFFSET UNITYSDK_OFFSET(0xCCCE1D0)
#define NKLCKJGMDHG_LMKHCNCKGEN_OFFSET UNITYSDK_OFFSET(0xCCCCFE0)
#define NKLCKJGMDHG_OPPBLMGBPIG_OFFSET UNITYSDK_OFFSET(0xCCCDA70)
#define NKLCKJGMDHG__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCCCCC00)
#define NKLCKJGMDHG__ONBIND_OFFSET UNITYSDK_OFFSET(0xCCCCE90)

inline static constexpr unsigned int NKLCKJGMDHG_TypeDefinitionIndex = 75028;

	class NKLCKJGMDHG : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
		::NKLCKJGMDHG_NPDOKDPFFBN* LNKPAKPLOND; // 0x70
		::RPG::Client::PrefabLoadMeta* KEOBHBJACPK; // 0x78
		::NKLCKJGMDHG_NPDOKDPFFBN* CBDGOAHBMJB; // 0x80
		::NKLCKJGMDHG_NPDOKDPFFBN* PKPFAEKOOGD; // 0x88
		::NKLCKJGMDHG_NPDOKDPFFBN* HGNGADIBKOK; // 0x90
		::NKLCKJGMDHG_NPDOKDPFFBN* DFIOOIGJDLK; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* BMOPJIJANBD; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* IODBHKHGDOK; // 0xA8
		::NKLCKJGMDHG_NPDOKDPFFBN* JADJCMFNMDD; // 0xB0
		::NKLCKJGMDHG_NPDOKDPFFBN* OLHKHEPBMOC; // 0xB8
		::System::Action* LKMLFIPPEML; // 0xC0
		::System::Boolean EINNACFPAEN; // 0xC8
		::System::Byte _padding0[0x3];
		::System::Int32 _Priority_k__BackingField; // 0xCC
		// static const ::System::String* EEAKKPBAMHB; // 0x0
		// static const ::System::String* KCEMMBFKMBN; // 0x0
		// static const ::System::String* JFCMCPFPDFP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG__ONBIND_OFFSET))(this);
		}

		::System::Void FKMDEFDJPAI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_FKMDEFDJPAI_OFFSET))(this, a1);
		}

		::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_CAJFDDIBPMI_OFFSET))(this, a1);
		}

		::System::Void LCFNCHEHDNC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_LCFNCHEHDNC_OFFSET))(this, a1);
		}

		::System::Void LMKHCNCKGEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_LMKHCNCKGEN_OFFSET))(this);
		}

		::System::Void GOIIPJILGJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_GOIIPJILGJD_OFFSET))(this);
		}

		::System::Void CDPPNHNHJBK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_CDPPNHNHJBK_OFFSET))(this, a1);
		}

		::System::Void OPPBLMGBPIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_OPPBLMGBPIG_OFFSET))(this);
		}

		::System::Void CDPPNHNHJBK_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_CDPPNHNHJBK_1_OFFSET))(this);
		}

		::System::Void BHOKGPNBNOH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_BHOKGPNBNOH_OFFSET))(this, a1);
		}

		::NKLCKJGMDHG_NPDOKDPFFBN* IBJFMDNPIFF(::RPG::GameCore::EntityRelationType a1, ::RPG::GameCore::EntityRelationMemberType a2)
		{
			return ((::NKLCKJGMDHG_NPDOKDPFFBN*(*)(::PVOID, ::RPG::GameCore::EntityRelationType, ::RPG::GameCore::EntityRelationMemberType))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_IBJFMDNPIFF_OFFSET))(this, a1, a2);
		}

		::System::Boolean KABMIIPEOBB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_KABMIIPEOBB_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void LLNMAFEKGAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_LLNMAFEKGAF_OFFSET))(this, a1);
		}

		::System::Void DBFECMCAIOK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_DBFECMCAIOK_OFFSET))(this, a1);
		}

		::System::Void AMILCDPMCHD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_AMILCDPMCHD_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
