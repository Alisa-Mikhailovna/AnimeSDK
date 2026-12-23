#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEAMAMLDKFC.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
#include "unitysdk/HGBCMFANCOE.h"
class HFCPGANBGMI;
class HIOEAKHGILF;

#define DIGPBKHHDEJ_AGCBJAALGLM_OFFSET UNITYSDK_OFFSET(0x109E1B60)
#define DIGPBKHHDEJ_BFEOHKMHEMP_OFFSET UNITYSDK_OFFSET(0x109DF3F0)
#define DIGPBKHHDEJ_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0x109D45C0)
#define DIGPBKHHDEJ_BHAHFKFNGOE_OFFSET UNITYSDK_OFFSET(0x109DEB40)
#define DIGPBKHHDEJ_BKIDEOGLLIM_OFFSET UNITYSDK_OFFSET(0x109DEBC0)
#define DIGPBKHHDEJ_BMCPNCOMPIN_OFFSET UNITYSDK_OFFSET(0x109E0A50)
#define DIGPBKHHDEJ_BOLFKCDMPAI_OFFSET UNITYSDK_OFFSET(0x109E0B40)
#define DIGPBKHHDEJ_BPOLDDMJGCO_OFFSET UNITYSDK_OFFSET(0x109E1F40)
#define DIGPBKHHDEJ_CFHCDOJHBID_OFFSET UNITYSDK_OFFSET(0x109DF770)
#define DIGPBKHHDEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x109D4820)
#define DIGPBKHHDEJ_DAJODNPGOPK_OFFSET UNITYSDK_OFFSET(0x109D3B00)
#define DIGPBKHHDEJ_DCJLGCIGHAF_OFFSET UNITYSDK_OFFSET(0x109D4270)
#define DIGPBKHHDEJ_EKDDGABODCO_OFFSET UNITYSDK_OFFSET(0x109E2F90)
#define DIGPBKHHDEJ_EMOOKBKFHHH_OFFSET UNITYSDK_OFFSET(0x109DE0D0)
#define DIGPBKHHDEJ_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x109E2F60)
#define DIGPBKHHDEJ_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x109D3890)
#define DIGPBKHHDEJ_FIPHJNPMBKB_OFFSET UNITYSDK_OFFSET(0x109DE880)
#define DIGPBKHHDEJ_FJCIEGNNLAN_OFFSET UNITYSDK_OFFSET(0x109DF990)
#define DIGPBKHHDEJ_FLNONGIDJIA_OFFSET UNITYSDK_OFFSET(0x109DF6A0)
#define DIGPBKHHDEJ_GDKBNLEECFD_OFFSET UNITYSDK_OFFSET(0x109E1D40)
#define DIGPBKHHDEJ_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x109DF380)
#define DIGPBKHHDEJ_GMABPIDBNJB_OFFSET UNITYSDK_OFFSET(0x109DFD10)
#define DIGPBKHHDEJ_GOBLOCGJFHC_OFFSET UNITYSDK_OFFSET(0x109DE3B0)
#define DIGPBKHHDEJ_GOMKBJABILP_OFFSET UNITYSDK_OFFSET(0x109DE1D0)
#define DIGPBKHHDEJ_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0x109DFC30)
#define DIGPBKHHDEJ_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x109DE5F0)
#define DIGPBKHHDEJ_KFIBFFMNKAK_OFFSET UNITYSDK_OFFSET(0x109E2F80)
#define DIGPBKHHDEJ_KHHEENBGEMP_OFFSET UNITYSDK_OFFSET(0x109E2430)
#define DIGPBKHHDEJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x109DDFB0)
#define DIGPBKHHDEJ_LDJDINLKGEO_OFFSET UNITYSDK_OFFSET(0x109E2F70)
#define DIGPBKHHDEJ_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0x109E0570)
#define DIGPBKHHDEJ_MCNAHCLCEAD_OFFSET UNITYSDK_OFFSET(0x109E2850)
#define DIGPBKHHDEJ_MHNJGEOKLFK_OFFSET UNITYSDK_OFFSET(0x109DE360)
#define DIGPBKHHDEJ_MKGKHMPLFEO_OFFSET UNITYSDK_OFFSET(0x109E2BE0)
#define DIGPBKHHDEJ_MNIFHILIJFB_OFFSET UNITYSDK_OFFSET(0x109E2A20)
#define DIGPBKHHDEJ_NIOOHGFAKIL_OFFSET UNITYSDK_OFFSET(0x109E2FA0)
#define DIGPBKHHDEJ_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x109D3F20)
#define DIGPBKHHDEJ_OJPOHILJKGC_OFFSET UNITYSDK_OFFSET(0x109E0660)
#define DIGPBKHHDEJ_OMMDCKHBDIM_OFFSET UNITYSDK_OFFSET(0x109DF070)
#define DIGPBKHHDEJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x109DF500)

inline static constexpr unsigned int DIGPBKHHDEJ_TypeDefinitionIndex = 80568;

	class DIGPBKHHDEJ : public ::OEAMAMLDKFC
	{
	public:
		::System::Single PEAEHDBNKBO; // 0xD8
		::System::Single DPAFCGHELCK; // 0xDC
		::System::Single MLKDOFKEMHP; // 0xE0
		::System::Single GJIELLPJEKJ; // 0xE4
		::System::Single HPMEAHDOBCG; // 0xE8
		::System::Single BFKAPONCKEG; // 0xEC
		::System::Single FLHOEGBFPJB; // 0xF0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCPGANBGMI*))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void FFKBFPKEPEN(::HGBCMFANCOE a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::HGBCMFANCOE a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Void ICNEKGBHIHP(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void HBJBCBJAHOJ(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_HBJBCBJAHOJ_OFFSET))(this, a1, a2);
		}

		::System::Void LFIFIEGFMOM(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_LFIFIEGFMOM_OFFSET))(this, a1, a2);
		}

		::System::Void OJPOHILJKGC(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_OJPOHILJKGC_OFFSET))(this, a1, a2);
		}

		::System::Void MHNJGEOKLFK(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_MHNJGEOKLFK_OFFSET))(this, a1);
		}

		::System::Void BMCPNCOMPIN(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BMCPNCOMPIN_OFFSET))(this, a1);
		}

		::System::Boolean BOLFKCDMPAI(::HGBCMFANCOE a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE, ::System::Boolean))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BOLFKCDMPAI_OFFSET))(this, a1, a2);
		}

		::System::Void GOMKBJABILP(::HGBCMFANCOE a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_GOMKBJABILP_OFFSET))(this, a1, a2);
		}

		::System::Void BKIDEOGLLIM(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BKIDEOGLLIM_OFFSET))(this, a1);
		}

		::System::Void OMMDCKHBDIM(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_OMMDCKHBDIM_OFFSET))(this, a1);
		}

		::HIOEAKHGILF* AGCBJAALGLM(::HGBCMFANCOE a1)
		{
			return ((::HIOEAKHGILF*(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_AGCBJAALGLM_OFFSET))(this, a1);
		}

		::System::Boolean GDKBNLEECFD(::HGBCMFANCOE a1, ::HIOEAKHGILF* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_GDKBNLEECFD_OFFSET))(this, a1, a2);
		}

		::System::Void GGCCNDAIMDF(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_GGCCNDAIMDF_OFFSET))(this, a1);
		}

		::System::Void BFEOHKMHEMP(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BFEOHKMHEMP_OFFSET))(this, a1);
		}

		::System::Void BPOLDDMJGCO(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BPOLDDMJGCO_OFFSET))(this, a1, a2);
		}

		::System::Void KHHEENBGEMP(::HGBCMFANCOE a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_KHHEENBGEMP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void MCNAHCLCEAD(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_MCNAHCLCEAD_OFFSET))(this, a1, a2);
		}

		::System::Void EMOOKBKFHHH(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_EMOOKBKFHHH_OFFSET))(this, a1);
		}

		::System::Void BFPJNABOKMB(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BFPJNABOKMB_OFFSET))(this, a1);
		}

		::System::Void FLNONGIDJIA(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_FLNONGIDJIA_OFFSET))(this, a1, a2);
		}

		::System::Boolean DCJLGCIGHAF(::HGBCMFANCOE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_DCJLGCIGHAF_OFFSET))(this, a1);
		}

		::System::Void DAJODNPGOPK(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_DAJODNPGOPK_OFFSET))(this, a1);
		}

		::System::Void GMABPIDBNJB(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_GMABPIDBNJB_OFFSET))(this, a1);
		}

		::System::Void CFHCDOJHBID(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_CFHCDOJHBID_OFFSET))(this, a1);
		}

		::System::Void GOBLOCGJFHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_GOBLOCGJFHC_OFFSET))(this);
		}

		::System::Void FJCIEGNNLAN(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_FJCIEGNNLAN_OFFSET))(this, a1);
		}

		::System::Void MKGKHMPLFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_MKGKHMPLFEO_OFFSET))(this);
		}

		::System::Int32 MNIFHILIJFB(::HGBCMFANCOE a1, ::HIOEAKHGILF* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::HGBCMFANCOE, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_MNIFHILIJFB_OFFSET))(this, a1, a2);
		}

		::System::Void BHAHFKFNGOE(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_BHAHFKFNGOE_OFFSET))(this, a1);
		}

		::System::Void FIPHJNPMBKB(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_FIPHJNPMBKB_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH()
		{
			return ((::RPG::Client::LittleGame::Move::MoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_EPPAFNJFCMH_OFFSET))(this);
		}

		::System::Boolean LDJDINLKGEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_LDJDINLKGEO_OFFSET))(this);
		}

		::System::Boolean KFIBFFMNKAK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_KFIBFFMNKAK_OFFSET))(this);
		}

		::System::Boolean EKDDGABODCO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_EKDDGABODCO_OFFSET))(this);
		}

		::System::Boolean NIOOHGFAKIL(::HGBCMFANCOE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + DIGPBKHHDEJ_NIOOHGFAKIL_OFFSET))(this, a1);
		}

	};
