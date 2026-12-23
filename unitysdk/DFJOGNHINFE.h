#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOKNGDGCODE.h"
#include "unitysdk/RPG/Client/BitFlag_1.h"
#include "unitysdk/RPG/Client/TABehaviorTickMode.h"
#include "unitysdk/RPG/Client/TickListType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class PIDNKDBOJHD;
namespace System { class String; }

#define DFJOGNHINFE_AMNLFHJGLFG_OFFSET UNITYSDK_OFFSET(0xFE1CDD0)
#define DFJOGNHINFE_ANPACLPDPOI_OFFSET UNITYSDK_OFFSET(0xFE1CE00)
#define DFJOGNHINFE_BECPPHMCLLH_OFFSET UNITYSDK_OFFSET(0xFE1CDC0)
#define DFJOGNHINFE_BMKANDNMNEO_OFFSET UNITYSDK_OFFSET(0xFE1CC00)
#define DFJOGNHINFE_CAEJCAMFEIG_OFFSET UNITYSDK_OFFSET(0xFE1CEA0)
#define DFJOGNHINFE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE1CCF0)
#define DFJOGNHINFE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1C560)
#define DFJOGNHINFE_DBDLEAJJNKM_OFFSET UNITYSDK_OFFSET(0xFE1C590)
#define DFJOGNHINFE_DDKDJEIFJFK_OFFSET UNITYSDK_OFFSET(0xFE1C650)
#define DFJOGNHINFE_DEFCKFCJOJE_OFFSET UNITYSDK_OFFSET(0xFE1CDF0)
#define DFJOGNHINFE_DNKFCKDKDNF_OFFSET UNITYSDK_OFFSET(0xFE1CE30)
#define DFJOGNHINFE_DPIAOMABLEK_OFFSET UNITYSDK_OFFSET(0xFE1CDE0)
#define DFJOGNHINFE_EDCIGJFGFDH_OFFSET UNITYSDK_OFFSET(0xFE1CE20)
#define DFJOGNHINFE_FNPAIIGCDAC_OFFSET UNITYSDK_OFFSET(0xFE1CE90)
#define DFJOGNHINFE_GDLNIDBAAPB_OFFSET UNITYSDK_OFFSET(0xFE1C730)
#define DFJOGNHINFE_HENMIECGJMM_OFFSET UNITYSDK_OFFSET(0xFE1CF10)
#define DFJOGNHINFE_HFJMMBLFENP_OFFSET UNITYSDK_OFFSET(0xFE1CF60)
#define DFJOGNHINFE_IAIMENPIKPG_OFFSET UNITYSDK_OFFSET(0xFE1CBA0)
#define DFJOGNHINFE_IBOFNAKAPFG_OFFSET UNITYSDK_OFFSET(0xFE1CE80)
#define DFJOGNHINFE_IGCCENLNJLL_OFFSET UNITYSDK_OFFSET(0xFE1CEB0)
#define DFJOGNHINFE_JDMCCKANBCB_OFFSET UNITYSDK_OFFSET(0xFE1CF80)
#define DFJOGNHINFE_JKNBBFFNNOC_OFFSET UNITYSDK_OFFSET(0xFE1CF00)
#define DFJOGNHINFE_LDNHALHCACP_OFFSET UNITYSDK_OFFSET(0xFE1CF70)
#define DFJOGNHINFE_LLEIHCAGGJP_OFFSET UNITYSDK_OFFSET(0xFE1CFD0)
#define DFJOGNHINFE_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0xFE1CDB0)
#define DFJOGNHINFE_OHJNKCBFBJP_OFFSET UNITYSDK_OFFSET(0xFE1CC40)
#define DFJOGNHINFE_OPPHKJHNCOB_OFFSET UNITYSDK_OFFSET(0xFE1C6B0)
#define DFJOGNHINFE_PDAKNCHLMCG_OFFSET UNITYSDK_OFFSET(0xFE1C810)
#define DFJOGNHINFE_PFCMNCNFEBK_OFFSET UNITYSDK_OFFSET(0xFE1C780)

inline static constexpr unsigned int DFJOGNHINFE_TypeDefinitionIndex = 73328;

	class DFJOGNHINFE : public ::System::Object
	{
	public:
		::System::String* DJGMOJEAKGL; // 0x10
		::PIDNKDBOJHD* HHBJDJHHGAG; // 0x18
		::Il2CppArray<::IOKNGDGCODE>* GNAMDODCKGM; // 0x20
		::System::UInt64 CBHHMGIAADL; // 0x28
		::UnityEngine::Vector3 MBPNLFDFABO; // 0x30
		::System::Int32 COKPJGAIIPM; // 0x3C
		::System::Single PJFGIGEEBFO; // 0x40
		::System::Int32 JDPGNPCLGDL; // 0x44
		::System::Int32 PFBMIJNHEDE; // 0x48
		::System::Int32 JGGDKOCIEGH; // 0x4C
		::RPG::Client::TABehaviorTickMode ADGHHPBEACI; // 0x50
		::RPG::Client::BitFlag_1<::RPG::Client::TickListType> OIJOPGBCKIL; // 0x54
		::System::Int32 MBBKNPLCKNI; // 0x58
		::System::Int32 GIPJFPHLBHC; // 0x5C
		::RPG::Client::BitFlag_1<::RPG::Client::TickListType> CJPOGCONCLC; // 0x60
		::System::UInt64 CHLHPDJCANF; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_CTOR_OFFSET))(this);
		}

		::System::Void DBDLEAJJNKM(::System::Int32 a1, ::RPG::Client::TABehaviorTickMode a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::TABehaviorTickMode, ::System::Int32))((::PBYTE)hIl2Cpp + DFJOGNHINFE_DBDLEAJJNKM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void DDKDJEIFJFK(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DFJOGNHINFE_DDKDJEIFJFK_OFFSET))(this, a1);
		}

		::System::Boolean OPPHKJHNCOB(::System::UInt64 a1, ::System::UInt64 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + DFJOGNHINFE_OPPHKJHNCOB_OFFSET))(this, a1, a2);
		}

		::System::UInt64 GDLNIDBAAPB(::System::UInt64 a1)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DFJOGNHINFE_GDLNIDBAAPB_OFFSET))(this, a1);
		}

		::System::Void PFCMNCNFEBK(::RPG::Client::TickListType a1, ::IOKNGDGCODE a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TickListType, ::IOKNGDGCODE))((::PBYTE)hIl2Cpp + DFJOGNHINFE_PFCMNCNFEBK_OFFSET))(this, a1, a2);
		}

		::System::Single PDAKNCHLMCG(::RPG::Client::TickListType a1, ::IOKNGDGCODE a2)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::Client::TickListType, ::IOKNGDGCODE))((::PBYTE)hIl2Cpp + DFJOGNHINFE_PDAKNCHLMCG_OFFSET))(this, a1, a2);
		}

		::System::Void IAIMENPIKPG(::RPG::Client::TickListType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TickListType))((::PBYTE)hIl2Cpp + DFJOGNHINFE_IAIMENPIKPG_OFFSET))(this, a1);
		}

		::System::UInt64 BMKANDNMNEO()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_BMKANDNMNEO_OFFSET))(this);
		}

		::System::Void OHJNKCBFBJP(::System::String* a1, ::UnityEngine::Vector3 a2, ::PIDNKDBOJHD* a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::PIDNKDBOJHD*, ::System::Single))((::PBYTE)hIl2Cpp + DFJOGNHINFE_OHJNKCBFBJP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_CLEAR_OFFSET))(this);
		}

		::System::Int32 OEIIDHFBKHG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_OEIIDHFBKHG_OFFSET))(this);
		}

		::RPG::Client::TABehaviorTickMode BECPPHMCLLH()
		{
			return ((::RPG::Client::TABehaviorTickMode(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_BECPPHMCLLH_OFFSET))(this);
		}

		::System::Int32 AMNLFHJGLFG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_AMNLFHJGLFG_OFFSET))(this);
		}

		::System::String* DPIAOMABLEK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_DPIAOMABLEK_OFFSET))(this);
		}

		::System::Single DEFCKFCJOJE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_DEFCKFCJOJE_OFFSET))(this);
		}

		::UnityEngine::Vector3 ANPACLPDPOI()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_ANPACLPDPOI_OFFSET))(this);
		}

		::System::Int32 EDCIGJFGFDH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_EDCIGJFGFDH_OFFSET))(this);
		}

		::System::Void DNKFCKDKDNF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFJOGNHINFE_DNKFCKDKDNF_OFFSET))(this, a1);
		}

		::System::Int32 IBOFNAKAPFG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_IBOFNAKAPFG_OFFSET))(this);
		}

		::System::Void FNPAIIGCDAC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFJOGNHINFE_FNPAIIGCDAC_OFFSET))(this, a1);
		}

		::System::Int32 CAEJCAMFEIG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_CAEJCAMFEIG_OFFSET))(this);
		}

		::System::Void IGCCENLNJLL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFJOGNHINFE_IGCCENLNJLL_OFFSET))(this, a1);
		}

		::System::Int32 JKNBBFFNNOC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_JKNBBFFNNOC_OFFSET))(this);
		}

		::System::Void HENMIECGJMM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFJOGNHINFE_HENMIECGJMM_OFFSET))(this, a1);
		}

		::PIDNKDBOJHD* HFJMMBLFENP()
		{
			return ((::PIDNKDBOJHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_HFJMMBLFENP_OFFSET))(this);
		}

		::RPG::Client::BitFlag_1<::RPG::Client::TickListType> LDNHALHCACP()
		{
			return ((::RPG::Client::BitFlag_1<::RPG::Client::TickListType>(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJOGNHINFE_LDNHALHCACP_OFFSET))(this);
		}

		::System::Boolean JDMCCKANBCB(::RPG::Client::TickListType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TickListType))((::PBYTE)hIl2Cpp + DFJOGNHINFE_JDMCCKANBCB_OFFSET))(this, a1);
		}

		::System::Void LLEIHCAGGJP(::RPG::Client::TickListType a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TickListType, ::System::Boolean))((::PBYTE)hIl2Cpp + DFJOGNHINFE_LLEIHCAGGJP_OFFSET))(this, a1, a2);
		}

	};
