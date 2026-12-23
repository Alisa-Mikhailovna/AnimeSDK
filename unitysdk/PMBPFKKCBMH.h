#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBBBPPLCJEL.h"
#include "unitysdk/System/Object.h"
class FMPCODLIOLG;
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::Client { class UIController; }
namespace System { class Object; }

#define PMBPFKKCBMH_BAHPNNBJOOB_OFFSET UNITYSDK_OFFSET(0xD46E000)
#define PMBPFKKCBMH_BOOGNIHKHAO_OFFSET UNITYSDK_OFFSET(0xD46E8A0)
#define PMBPFKKCBMH_CFPACEINFIL_OFFSET UNITYSDK_OFFSET(0xD46EF30)
#define PMBPFKKCBMH_CTOR_OFFSET UNITYSDK_OFFSET(0xD46D180)
#define PMBPFKKCBMH_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0xD46D4D0)
#define PMBPFKKCBMH_FGLMNEMOOAB_OFFSET UNITYSDK_OFFSET(0xD46EF90)
#define PMBPFKKCBMH_FKCJKNBKKKD_OFFSET UNITYSDK_OFFSET(0xD46EB70)
#define PMBPFKKCBMH_GFHJDMCCLOK_OFFSET UNITYSDK_OFFSET(0xD46F1F0)
#define PMBPFKKCBMH_GFIAMNJDCGA_OFFSET UNITYSDK_OFFSET(0xD46E0A0)
#define PMBPFKKCBMH_IOBFFAANDCF_OFFSET UNITYSDK_OFFSET(0xD46EAA0)
#define PMBPFKKCBMH_JALIFKLEBGK_OFFSET UNITYSDK_OFFSET(0xD46DD10)
#define PMBPFKKCBMH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD46D1D0)
#define PMBPFKKCBMH_JMAAEEGGOIO_OFFSET UNITYSDK_OFFSET(0xD46DF90)
#define PMBPFKKCBMH_JMPDIOFAPAJ_OFFSET UNITYSDK_OFFSET(0xD46DB90)
#define PMBPFKKCBMH_KGEHFCPMCNM_OFFSET UNITYSDK_OFFSET(0xD46F150)
#define PMBPFKKCBMH_LOHPBAAFGID_OFFSET UNITYSDK_OFFSET(0xD46E9E0)
#define PMBPFKKCBMH_MBMPCAGJJPD_OFFSET UNITYSDK_OFFSET(0xD46E230)
#define PMBPFKKCBMH_MENCFCOFJMM_OFFSET UNITYSDK_OFFSET(0xD46ED60)
#define PMBPFKKCBMH_NMKIEBFBDIC_OFFSET UNITYSDK_OFFSET(0xD46D7D0)
#define PMBPFKKCBMH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD46D470)
#define PMBPFKKCBMH_PLMGPGCCJFL_OFFSET UNITYSDK_OFFSET(0xD46E910)

inline static constexpr unsigned int PMBPFKKCBMH_TypeDefinitionIndex = 76415;

	class PMBPFKKCBMH : public ::System::Object
	{
	public:
		::RPG::Client::UIController* CPIIOIPAAKK; // 0x10
		::RPG::PoolList_1<::System::Int32>* AOLHIPAHMEB; // 0x18
		::RPG::PoolList_1<::System::Int32>* MHMLLKPDEMD; // 0x20
		::RPG::PoolList_1<::FMPCODLIOLG*>* GANFMEPNBJK; // 0x28
		::RPG::PoolList_1<::LBBBPPLCJEL>* BLICIKDLKOC; // 0x30
		::RPG::PoolList_1<::System::Object*>* NKKJAPKPJEH; // 0x38
		::System::Boolean EMODOHCJFCD; // 0x40
		::System::Boolean MLLEPMDLEJE; // 0x41
		::System::Boolean LCIMPJGDLOI; // 0x42
		::System::Boolean NELOGLMOKKG; // 0x43
		::System::Void _ctor(::RPG::Client::UIController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_CTOR_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void NMKIEBFBDIC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_NMKIEBFBDIC_OFFSET))(this, a1);
		}

		::System::Void JMAAEEGGOIO(::FMPCODLIOLG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_JMAAEEGGOIO_OFFSET))(this, a1);
		}

		::System::Void BAHPNNBJOOB(::FMPCODLIOLG* a1, ::FMPCODLIOLG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*, ::FMPCODLIOLG*))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_BAHPNNBJOOB_OFFSET))(this, a1, a2);
		}

		::System::Int32 MBMPCAGJJPD(::FMPCODLIOLG* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::FMPCODLIOLG*, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_MBMPCAGJJPD_OFFSET))(this, a1, a2);
		}

		::System::Void LOHPBAAFGID(::FMPCODLIOLG* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*, ::System::Boolean))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_LOHPBAAFGID_OFFSET))(this, a1, a2);
		}

		::System::Void IOBFFAANDCF(::FMPCODLIOLG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_IOBFFAANDCF_OFFSET))(this, a1);
		}

		::System::Void CFPACEINFIL(::FMPCODLIOLG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_CFPACEINFIL_OFFSET))(this, a1);
		}

		::System::Boolean GFIAMNJDCGA(::FMPCODLIOLG* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMPCODLIOLG*, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_GFIAMNJDCGA_OFFSET))(this, a1, a2);
		}

		::System::Void FKCJKNBKKKD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_FKCJKNBKKKD_OFFSET))(this, a1);
		}

		::System::Void PLMGPGCCJFL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_PLMGPGCCJFL_OFFSET))(this, a1);
		}

		::System::Void MENCFCOFJMM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_MENCFCOFJMM_OFFSET))(this, a1);
		}

		::System::Void JALIFKLEBGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_JALIFKLEBGK_OFFSET))(this);
		}

		::System::Void FGLMNEMOOAB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_FGLMNEMOOAB_OFFSET))(this, a1);
		}

		static ::LBBBPPLCJEL BOOGNIHKHAO(::System::Int32 a1)
		{
			return ((::LBBBPPLCJEL(*)(::System::Int32))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_BOOGNIHKHAO_OFFSET))(a1);
		}

		::System::Void EKHHHAFPNGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_EKHHHAFPNGO_OFFSET))(this);
		}

		::System::Void KGEHFCPMCNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_KGEHFCPMCNM_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void GFHJDMCCLOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_GFHJDMCCLOK_OFFSET))(this);
		}

		::System::Void JMPDIOFAPAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBPFKKCBMH_JMPDIOFAPAJ_OFFSET))(this);
		}

	};
