#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
class AAKKAIPJMMM;
class BGEKDIJFCBB_NGLAABOFAKL;
class CNBNDIABOEF;
class JENEKNHEBGH;
class KBIDLJDIGEL;
class LCGCPCJANGK;
class MCIIACPKFGB;
class MIAELNEJDNJ;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGEKDIJFCBB_ABAMFLAABHF_OFFSET UNITYSDK_OFFSET(0xC2141C0)
#define BGEKDIJFCBB_BEOJMBMGLFM_OFFSET UNITYSDK_OFFSET(0xC216190)
#define BGEKDIJFCBB_BNHLBHGKFFE_OFFSET UNITYSDK_OFFSET(0xC2154B0)
#define BGEKDIJFCBB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2166E0)
#define BGEKDIJFCBB_CFBPDNLLJMB_OFFSET UNITYSDK_OFFSET(0xC2164D0)
#define BGEKDIJFCBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC213DF0)
#define BGEKDIJFCBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2164F0)
#define BGEKDIJFCBB_DODLGLAFENI_OFFSET UNITYSDK_OFFSET(0xC2152D0)
#define BGEKDIJFCBB_ELBIOEHBOLA_OFFSET UNITYSDK_OFFSET(0xC2160B0)
#define BGEKDIJFCBB_FNMDMCAOHCJ_OFFSET UNITYSDK_OFFSET(0xC215640)
#define BGEKDIJFCBB_JDMOPEGJFHI_OFFSET UNITYSDK_OFFSET(0xC2162A0)
#define BGEKDIJFCBB_JHIDBGNOBAO_OFFSET UNITYSDK_OFFSET(0xC2164E0)
#define BGEKDIJFCBB_LBNDNGKIIKA_OFFSET UNITYSDK_OFFSET(0xC214B80)
#define BGEKDIJFCBB_LIMMHIIMLOJ_OFFSET UNITYSDK_OFFSET(0xC214D60)
#define BGEKDIJFCBB_NPAGAHNHMCO_OFFSET UNITYSDK_OFFSET(0xC214A00)
#define BGEKDIJFCBB_PLKFPCEBDIB_OFFSET UNITYSDK_OFFSET(0xC214750)
#define BGEKDIJFCBB__GET_BEGINDRAGREQUESTED_B__32_0_OFFSET UNITYSDK_OFFSET(0xC216760)

inline static constexpr unsigned int BGEKDIJFCBB_TypeDefinitionIndex = 88033;

	class BGEKDIJFCBB : public ::System::Object
	{
	public:
		::R3::Observer_1<::System::UInt32>* CJNNODCPPKF; // 0x10
		::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>* AIGGBJBCLPC; // 0x18
		::System::IDisposable* ADGCOKBJPHO; // 0x20
		::MCIIACPKFGB* JNGDDKMLMII; // 0x28
		::R3::Observable_1<::System::UInt32>* MILIDJFCNJE; // 0x30
		::R3::Observer_1<::System::UInt32>* LPHIOJHNOHC; // 0x38
		::R3::Observer_1<::System::UInt32>* KOPPGPGPBLB; // 0x40
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* MEEPDDMNLCH; // 0x50
		::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>* LLIAAANFDAL; // 0x58
		::CNBNDIABOEF* NKLKAFIPOCJ; // 0x60
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x68
		::System::Boolean GFAMGLFOMGI; // 0x70
		static ::RPG::Client::TextID* StaticGet_AOKODKKHMLI()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "BGEKDIJFCBB")->GetStaticField(0x123E0);
		}

		static ::RPG::Client::TextID* StaticGet_DBOIIIFGKMD()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "BGEKDIJFCBB")->GetStaticField(0x123F0);
		}

		::System::Void _ctor(::MCIIACPKFGB* a1, ::LCGCPCJANGK* a2, ::AAKKAIPJMMM* a3, ::R3::Observable_1<::System::UInt32>* a4, ::R3::Observer_1<::System::UInt32>* a5, ::R3::Observer_1<::System::UInt32>* a6, ::R3::Observer_1<::System::UInt32>* a7)
		{
			return ((::System::Void(*)(::PVOID, ::MCIIACPKFGB*, ::LCGCPCJANGK*, ::AAKKAIPJMMM*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGEKDIJFCBB_CCTOR_OFFSET))();
		}

		::System::Void ABAMFLAABHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_ABAMFLAABHF_OFFSET))(this);
		}

		::System::Void LBNDNGKIIKA(::ObservableCollections::CollectionChangedEvent_1<::MIAELNEJDNJ*> a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::MIAELNEJDNJ*>))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_LBNDNGKIIKA_OFFSET))(this, a1);
		}

		::System::Void NPAGAHNHMCO(::MIAELNEJDNJ* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*, ::System::Int32))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_NPAGAHNHMCO_OFFSET))(this, a1, a2);
		}

		::System::Void DODLGLAFENI(::MIAELNEJDNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_DODLGLAFENI_OFFSET))(this, a1);
		}

		::System::Void BNHLBHGKFFE(::MIAELNEJDNJ* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*, ::System::Int32))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_BNHLBHGKFFE_OFFSET))(this, a1, a2);
		}

		::System::Int32 LIMMHIIMLOJ(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_LIMMHIIMLOJ_OFFSET))(this, a1, a2);
		}

		::BGEKDIJFCBB_NGLAABOFAKL* FNMDMCAOHCJ(::MIAELNEJDNJ* a1)
		{
			return ((::BGEKDIJFCBB_NGLAABOFAKL*(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_FNMDMCAOHCJ_OFFSET))(this, a1);
		}

		::System::Void JDMOPEGJFHI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_JDMOPEGJFHI_OFFSET))(this, a1);
		}

		static ::System::Void ELBIOEHBOLA(::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>* a1, ::KBIDLJDIGEL* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>*, ::KBIDLJDIGEL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_ELBIOEHBOLA_OFFSET))(a1, a2, a3);
		}

		::System::Void PLKFPCEBDIB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_PLKFPCEBDIB_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>* CFBPDNLLJMB()
		{
			return ((::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_CFBPDNLLJMB_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>* JHIDBGNOBAO()
		{
			return ((::ObservableCollections::ObservableList_1<::JENEKNHEBGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_JHIDBGNOBAO_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* BEOJMBMGLFM()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_BEOJMBMGLFM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKDIJFCBB_DISPOSE_OFFSET))(this);
		}

		::System::Void _get_BeginDragRequested_b__32_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BGEKDIJFCBB__GET_BEGINDRAGREQUESTED_B__32_0_OFFSET))(this, a1);
		}

	};
