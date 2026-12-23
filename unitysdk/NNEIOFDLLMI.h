#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLingFes/GameDayState.h"
#include "unitysdk/System/Object.h"
class FPPNANNOMPF;
class MCOOEKHDKAA;
class OFGLEOIIJBD;
namespace RPG::Client { class ChenLingFesGameInstance; }
namespace RPG::Client::LittleGame::ChenLingFes { class GameItemOffer; }
namespace RPG::GameCore { class ChenLingFesLevelConfigRow; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }

#define NNEIOFDLLMI_AFLNAFCGLFB_OFFSET UNITYSDK_OFFSET(0xCD465B0)
#define NNEIOFDLLMI_ANOFHLHACLL_OFFSET UNITYSDK_OFFSET(0xCD43A80)
#define NNEIOFDLLMI_AOOIMABCKBJ_OFFSET UNITYSDK_OFFSET(0xCD46770)
#define NNEIOFDLLMI_BJEBHCNJKME_OFFSET UNITYSDK_OFFSET(0xCD46190)
#define NNEIOFDLLMI_BJGLKNIGKGB_OFFSET UNITYSDK_OFFSET(0xCD46260)
#define NNEIOFDLLMI_BMMJOFPDKJC_OFFSET UNITYSDK_OFFSET(0xCD45960)
#define NNEIOFDLLMI_CBNAMKFEFCL_OFFSET UNITYSDK_OFFSET(0xCD466E0)
#define NNEIOFDLLMI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD467C0)
#define NNEIOFDLLMI_CLMNBCIDFPG_OFFSET UNITYSDK_OFFSET(0xCD42E20)
#define NNEIOFDLLMI_COONNJCNFDF_OFFSET UNITYSDK_OFFSET(0xCD432A0)
#define NNEIOFDLLMI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD420A0)
#define NNEIOFDLLMI_DCHJHPGHHEI_OFFSET UNITYSDK_OFFSET(0xCD43660)
#define NNEIOFDLLMI_DIGPEKFBLEI_OFFSET UNITYSDK_OFFSET(0xCD45ED0)
#define NNEIOFDLLMI_DINMIELECGM_OFFSET UNITYSDK_OFFSET(0xCD45E20)
#define NNEIOFDLLMI_EADIOCFOEAJ_OFFSET UNITYSDK_OFFSET(0xCD43900)
#define NNEIOFDLLMI_EBMJPICKDKE_OFFSET UNITYSDK_OFFSET(0xCD46010)
#define NNEIOFDLLMI_EBOMHIEEPMO_OFFSET UNITYSDK_OFFSET(0xCD43350)
#define NNEIOFDLLMI_EDPNJJJEPBK_OFFSET UNITYSDK_OFFSET(0xCD45DD0)
#define NNEIOFDLLMI_EHPFFNKLADF_OFFSET UNITYSDK_OFFSET(0xCD466B0)
#define NNEIOFDLLMI_FICNDMGDDAN_OFFSET UNITYSDK_OFFSET(0xCD46760)
#define NNEIOFDLLMI_FPGFEBOOBOE_OFFSET UNITYSDK_OFFSET(0xCD45D10)
#define NNEIOFDLLMI_GAHCGNEKOAN_OFFSET UNITYSDK_OFFSET(0xCD458E0)
#define NNEIOFDLLMI_GBDDNDLLFLI_OFFSET UNITYSDK_OFFSET(0xCD45F30)
#define NNEIOFDLLMI_GET_CURRENTGAMEWEEKINDEX_OFFSET UNITYSDK_OFFSET(0xCD467A0)
#define NNEIOFDLLMI_GET_GAMEINSTANCEREF_OFFSET UNITYSDK_OFFSET(0xCD46590)
#define NNEIOFDLLMI_GET_ITEMOFFER_OFFSET UNITYSDK_OFFSET(0xCD46690)
#define NNEIOFDLLMI_GMMGOEAAPLP_OFFSET UNITYSDK_OFFSET(0xCD43200)
#define NNEIOFDLLMI_HDBDFAMILPG_OFFSET UNITYSDK_OFFSET(0xCD42FA0)
#define NNEIOFDLLMI_IBAEIEIGEPP_OFFSET UNITYSDK_OFFSET(0xCD43870)
#define NNEIOFDLLMI_IELDCABKGPI_OFFSET UNITYSDK_OFFSET(0xCD466D0)
#define NNEIOFDLLMI_IFNLONJDEMN_OFFSET UNITYSDK_OFFSET(0xCD45BB0)
#define NNEIOFDLLMI_IHNDJIANELM_OFFSET UNITYSDK_OFFSET(0xCD45C50)
#define NNEIOFDLLMI_ILKMDMAHPIL_OFFSET UNITYSDK_OFFSET(0xCD435E0)
#define NNEIOFDLLMI_IMAENPMOLOA_OFFSET UNITYSDK_OFFSET(0xCD46680)
#define NNEIOFDLLMI_JCAEIDHIHNK_OFFSET UNITYSDK_OFFSET(0xCD42DA0)
#define NNEIOFDLLMI_JKAICMGMLAF_OFFSET UNITYSDK_OFFSET(0xCD428F0)
#define NNEIOFDLLMI_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xCD42FF0)
#define NNEIOFDLLMI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCD431A0)
#define NNEIOFDLLMI_KCEMNDABJNA_OFFSET UNITYSDK_OFFSET(0xCD45800)
#define NNEIOFDLLMI_KDPCCJHOJJH_OFFSET UNITYSDK_OFFSET(0xCD42AB0)
#define NNEIOFDLLMI_KJBDJPEEMKB_OFFSET UNITYSDK_OFFSET(0xCD466C0)
#define NNEIOFDLLMI_KOFOLGOLMIA_OFFSET UNITYSDK_OFFSET(0xCD42CC0)
#define NNEIOFDLLMI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCD42230)
#define NNEIOFDLLMI_LPGNAACIKMG_OFFSET UNITYSDK_OFFSET(0xCD45600)
#define NNEIOFDLLMI_MIKBHBBKOJH_OFFSET UNITYSDK_OFFSET(0xCD45480)
#define NNEIOFDLLMI_MIMJNEBIEEG_OFFSET UNITYSDK_OFFSET(0xCD458A0)
#define NNEIOFDLLMI_MKAJFGAAGDL_OFFSET UNITYSDK_OFFSET(0xCD45540)
#define NNEIOFDLLMI_MLKONDEFDED_OFFSET UNITYSDK_OFFSET(0xCD45E60)
#define NNEIOFDLLMI_NBHFOCLCFAF_OFFSET UNITYSDK_OFFSET(0xCD45A70)
#define NNEIOFDLLMI_NIIHCDGEKLI_OFFSET UNITYSDK_OFFSET(0xCD46080)
#define NNEIOFDLLMI_NLDNFJGKIPM_OFFSET UNITYSDK_OFFSET(0xCD42B30)
#define NNEIOFDLLMI_NMBBHBBILAE_OFFSET UNITYSDK_OFFSET(0xCD437C0)
#define NNEIOFDLLMI_NNGMFJOLLEI_OFFSET UNITYSDK_OFFSET(0xCD43AD0)
#define NNEIOFDLLMI_NPJOMOIHNPM_OFFSET UNITYSDK_OFFSET(0xCD46620)
#define NNEIOFDLLMI_PBGOCNHGLEE_OFFSET UNITYSDK_OFFSET(0xCD45FA0)
#define NNEIOFDLLMI_PGKGNPGOPMJ_OFFSET UNITYSDK_OFFSET(0xCD46200)
#define NNEIOFDLLMI_SET_CURRENTGAMEWEEKINDEX_OFFSET UNITYSDK_OFFSET(0xCD467B0)
#define NNEIOFDLLMI_SET_GAMEINSTANCEREF_OFFSET UNITYSDK_OFFSET(0xCD465A0)
#define NNEIOFDLLMI_SET_ITEMOFFER_OFFSET UNITYSDK_OFFSET(0xCD466A0)

inline static constexpr unsigned int NNEIOFDLLMI_TypeDefinitionIndex = 82055;

	class NNEIOFDLLMI : public ::System::Object
	{
	public:
		::OFGLEOIIJBD* ILBPCGEPAJA; // 0x10
		::RPG::Client::LittleGame::ChenLingFes::GameItemOffer* _ItemOffer_k__BackingField; // 0x18
		::RPG::Client::ChenLingFesGameInstance* _GameInstanceRef_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::FPPNANNOMPF*>* IBCDNBFHHHH; // 0x28
		::MCOOEKHDKAA* PCFHKJIDLGL; // 0x30
		::System::String* FGGCAOAPGPA; // 0x38
		::System::Collections::Generic::HashSet_1<::System::Int32>* ANAKBDJCCCH; // 0x40
		::System::String* NLMEEEKBPKO; // 0x48
		::RPG::GameCore::ChenLingFesLevelConfigRow* FEGMIJECNMC; // 0x50
		::System::Int32 CJDFNFFEHHF; // 0x58
		::System::UInt32 BBHIKMFENBA; // 0x5C
		::System::Int32 _CurrentGameWeekIndex_k__BackingField; // 0x60
		::System::Int32 LFPAMPLLNMJ; // 0x64
		::System::Single JIPDEOEIBHO; // 0x68
		static ::System::Int32* StaticGet_MHEACFNCKPP()
		{
			return (::System::Int32*)UnitySDK::FromName("", "NNEIOFDLLMI")->GetStaticField(0x4840);
		}

		static ::System::Int32* StaticGet_CFPDLOEKIJB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "NNEIOFDLLMI")->GetStaticField(0x4844);
		}

		static ::System::Int32* StaticGet_MMCBJAIFAKA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "NNEIOFDLLMI")->GetStaticField(0x4848);
		}

		::System::Void _ctor(::RPG::Client::ChenLingFesGameInstance* a1, ::OFGLEOIIJBD* a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ChenLingFesGameInstance*, ::OFGLEOIIJBD*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNEIOFDLLMI_CCTOR_OFFSET))();
		}

		::System::Void KPJGDHLENIP(::System::UInt32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void JKCPLEJCBML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_JKCPLEJCBML_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void GMMGOEAAPLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GMMGOEAAPLP_OFFSET))(this);
		}

		::System::Void COONNJCNFDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_COONNJCNFDF_OFFSET))(this);
		}

		::System::Void KOFOLGOLMIA(::FPPNANNOMPF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPPNANNOMPF*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_KOFOLGOLMIA_OFFSET))(this, a1);
		}

		::System::Void ILKMDMAHPIL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_ILKMDMAHPIL_OFFSET))(this, a1);
		}

		::System::Void CLMNBCIDFPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_CLMNBCIDFPG_OFFSET))(this);
		}

		::System::Void DCHJHPGHHEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_DCHJHPGHHEI_OFFSET))(this);
		}

		::System::Void IBAEIEIGEPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_IBAEIEIGEPP_OFFSET))(this);
		}

		::System::Void EADIOCFOEAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_EADIOCFOEAJ_OFFSET))(this);
		}

		::System::Boolean EBOMHIEEPMO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_EBOMHIEEPMO_OFFSET))(this);
		}

		::System::Boolean MKAJFGAAGDL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_MKAJFGAAGDL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* JKAICMGMLAF(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_JKAICMGMLAF_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* NLDNFJGKIPM(::System::Int32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NLDNFJGKIPM_OFFSET))(this, a1);
		}

		::System::Int32 KDPCCJHOJJH(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_KDPCCJHOJJH_OFFSET))(this, a1);
		}

		::System::UInt32 LPGNAACIKMG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_LPGNAACIKMG_OFFSET))(this);
		}

		::System::Void MIMJNEBIEEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_MIMJNEBIEEG_OFFSET))(this);
		}

		::System::UInt32 GAHCGNEKOAN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GAHCGNEKOAN_OFFSET))(this);
		}

		::System::Void MIKBHBBKOJH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_MIKBHBBKOJH_OFFSET))(this, a1);
		}

		::System::Void BMMJOFPDKJC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_BMMJOFPDKJC_OFFSET))(this, a1);
		}

		::System::Void NNGMFJOLLEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NNGMFJOLLEI_OFFSET))(this);
		}

		::System::Void NBHFOCLCFAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NBHFOCLCFAF_OFFSET))(this);
		}

		::System::Void IHNDJIANELM(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_IHNDJIANELM_OFFSET))(this, a1, a2);
		}

		::System::Void FPGFEBOOBOE(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_FPGFEBOOBOE_OFFSET))(this, a1);
		}

		::System::Void EDPNJJJEPBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_EDPNJJJEPBK_OFFSET))(this);
		}

		::MCOOEKHDKAA* DINMIELECGM()
		{
			return ((::MCOOEKHDKAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_DINMIELECGM_OFFSET))(this);
		}

		::System::Void NMBBHBBILAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NMBBHBBILAE_OFFSET))(this);
		}

		::System::Void ANOFHLHACLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_ANOFHLHACLL_OFFSET))(this);
		}

		::System::Void MLKONDEFDED(::System::Collections::Generic::IList_1<::System::UInt32>* a1, ::System::Collections::Generic::IList_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_MLKONDEFDED_OFFSET))(this, a1, a2);
		}

		::System::Void DIGPEKFBLEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_DIGPEKFBLEI_OFFSET))(this);
		}

		::System::Void GBDDNDLLFLI(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GBDDNDLLFLI_OFFSET))(this, a1, a2);
		}

		::System::Void PBGOCNHGLEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_PBGOCNHGLEE_OFFSET))(this);
		}

		::System::Void EBMJPICKDKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_EBMJPICKDKE_OFFSET))(this);
		}

		::System::Void NIIHCDGEKLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NIIHCDGEKLI_OFFSET))(this);
		}

		::System::UInt32 BJEBHCNJKME()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_BJEBHCNJKME_OFFSET))(this);
		}

		::System::Void PGKGNPGOPMJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_PGKGNPGOPMJ_OFFSET))(this, a1);
		}

		::System::Void HDBDFAMILPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_HDBDFAMILPG_OFFSET))(this);
		}

		::System::Void BJGLKNIGKGB(::System::Object* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_BJGLKNIGKGB_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ChenLingFesGameInstance* get_GameInstanceRef()
		{
			return ((::RPG::Client::ChenLingFesGameInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GET_GAMEINSTANCEREF_OFFSET))(this);
		}

		::System::Void set_GameInstanceRef(::RPG::Client::ChenLingFesGameInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ChenLingFesGameInstance*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_SET_GAMEINSTANCEREF_OFFSET))(this, a1);
		}

		::FPPNANNOMPF* JCAEIDHIHNK()
		{
			return ((::FPPNANNOMPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_JCAEIDHIHNK_OFFSET))(this);
		}

		::RPG::Client::LittleGame::ChenLingFes::GameDayState AFLNAFCGLFB()
		{
			return ((::RPG::Client::LittleGame::ChenLingFes::GameDayState(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_AFLNAFCGLFB_OFFSET))(this);
		}

		::System::Boolean NPJOMOIHNPM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_NPJOMOIHNPM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::FPPNANNOMPF*>* IMAENPMOLOA()
		{
			return ((::System::Collections::Generic::List_1<::FPPNANNOMPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_IMAENPMOLOA_OFFSET))(this);
		}

		::System::Int32 KCEMNDABJNA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_KCEMNDABJNA_OFFSET))(this);
		}

		::RPG::Client::LittleGame::ChenLingFes::GameItemOffer* get_ItemOffer()
		{
			return ((::RPG::Client::LittleGame::ChenLingFes::GameItemOffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GET_ITEMOFFER_OFFSET))(this);
		}

		::System::Void set_ItemOffer(::RPG::Client::LittleGame::ChenLingFes::GameItemOffer* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ChenLingFes::GameItemOffer*))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_SET_ITEMOFFER_OFFSET))(this, a1);
		}

		::System::Int32 EHPFFNKLADF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_EHPFFNKLADF_OFFSET))(this);
		}

		::System::Single KJBDJPEEMKB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_KJBDJPEEMKB_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::Int32>* IELDCABKGPI()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_IELDCABKGPI_OFFSET))(this);
		}

		::System::Int32 CBNAMKFEFCL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_CBNAMKFEFCL_OFFSET))(this);
		}

		::System::Int32 IFNLONJDEMN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_IFNLONJDEMN_OFFSET))(this);
		}

		::RPG::GameCore::ChenLingFesLevelConfigRow* FICNDMGDDAN()
		{
			return ((::RPG::GameCore::ChenLingFesLevelConfigRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_FICNDMGDDAN_OFFSET))(this);
		}

		::System::Boolean AOOIMABCKBJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_AOOIMABCKBJ_OFFSET))(this);
		}

		::System::Int32 get_CurrentGameWeekIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_GET_CURRENTGAMEWEEKINDEX_OFFSET))(this);
		}

		::System::Void set_CurrentGameWeekIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIOFDLLMI_SET_CURRENTGAMEWEEKINDEX_OFFSET))(this, a1);
		}

	};
