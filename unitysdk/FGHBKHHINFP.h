#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGHBKHHINFP_StopReason.h"
#include "unitysdk/FGHBKHHINFP_TravelState.h"
#include "unitysdk/RPG/GameCore/EntityLodTemplateName.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FGHBKHHINFP_EGANJCMHCDB;
namespace BansheeGz::BGSpline::Components { class BGCcMath; }
namespace BansheeGz::BGSpline::Curve { class BGCurve; }
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client { class MonoCityTrain; }
namespace RPG::Client { class RPGProfilerMarker; }
namespace RPG::Client::Promises { class IPromise; }
namespace RPG::Client::Promises { class Promise; }
namespace RPG::GameCore { class ConfigCityTrain; }
namespace RPG::GameCore { class LodTemplate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ObjectInstantiateRequest; }

#define FGHBKHHINFP_AANELLNCHKM_OFFSET UNITYSDK_OFFSET(0x171AD490)
#define FGHBKHHINFP_ABJNCBDLOJG_OFFSET UNITYSDK_OFFSET(0x171ABD40)
#define FGHBKHHINFP_ADOBFJMCJLI_OFFSET UNITYSDK_OFFSET(0x171AD9A0)
#define FGHBKHHINFP_ALNOLBECODD_OFFSET UNITYSDK_OFFSET(0x171AB570)
#define FGHBKHHINFP_AOPENFAMNCH_OFFSET UNITYSDK_OFFSET(0x171ABEF0)
#define FGHBKHHINFP_BJFFDOJLPLN_OFFSET UNITYSDK_OFFSET(0x171ADD50)
#define FGHBKHHINFP_BNIGDHDOIFE_OFFSET UNITYSDK_OFFSET(0x171AE630)
#define FGHBKHHINFP_BNPBJEIIMOE_OFFSET UNITYSDK_OFFSET(0x171AE080)
#define FGHBKHHINFP_CCTOR_OFFSET UNITYSDK_OFFSET(0x171AE720)
#define FGHBKHHINFP_CLFFLLLOPFK_OFFSET UNITYSDK_OFFSET(0x171AAF40)
#define FGHBKHHINFP_CTOR_OFFSET UNITYSDK_OFFSET(0x171AA730)
#define FGHBKHHINFP_DCNDFDIOLCP_OFFSET UNITYSDK_OFFSET(0x171ABE70)
#define FGHBKHHINFP_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x171AB110)
#define FGHBKHHINFP_DFHDKPPFOHE_OFFSET UNITYSDK_OFFSET(0x171AACD0)
#define FGHBKHHINFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171AA870)
#define FGHBKHHINFP_DKJFKEALFLG_OFFSET UNITYSDK_OFFSET(0x171ADC60)
#define FGHBKHHINFP_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x171AABF0)
#define FGHBKHHINFP_DODEEFGBNLD_OFFSET UNITYSDK_OFFSET(0x171AD580)
#define FGHBKHHINFP_FGHKPMLOBDA_OFFSET UNITYSDK_OFFSET(0x171ACFF0)
#define FGHBKHHINFP_FLCNDJBDOLM_OFFSET UNITYSDK_OFFSET(0x171AC100)
#define FGHBKHHINFP_FPICFDPKBKL_OFFSET UNITYSDK_OFFSET(0x171AE500)
#define FGHBKHHINFP_GIMIOKNKOOG_OFFSET UNITYSDK_OFFSET(0x171AD860)
#define FGHBKHHINFP_GNEOOIBPBFH_OFFSET UNITYSDK_OFFSET(0x171AD380)
#define FGHBKHHINFP_GOJMOKHLFJK_OFFSET UNITYSDK_OFFSET(0x171AAD20)
#define FGHBKHHINFP_HFHOAGPGPCF_OFFSET UNITYSDK_OFFSET(0x171ACF70)
#define FGHBKHHINFP_HILEPCDMNFF_OFFSET UNITYSDK_OFFSET(0x171AD7D0)
#define FGHBKHHINFP_IBDAKEELEMN_OFFSET UNITYSDK_OFFSET(0x171ABC70)
#define FGHBKHHINFP_IKCAGAJCING_OFFSET UNITYSDK_OFFSET(0x171AD950)
#define FGHBKHHINFP_INKIOOBOGJF_OFFSET UNITYSDK_OFFSET(0x171AB190)
#define FGHBKHHINFP_JAKPIJMFHEB_OFFSET UNITYSDK_OFFSET(0x171AC430)
#define FGHBKHHINFP_JCEAOJILCFJ_OFFSET UNITYSDK_OFFSET(0x171AB660)
#define FGHBKHHINFP_JDEEMCJNHFF_OFFSET UNITYSDK_OFFSET(0x171AD2D0)
#define FGHBKHHINFP_JJOHPNFFCEG_OFFSET UNITYSDK_OFFSET(0x171AB870)
#define FGHBKHHINFP_KDBCPBBOIFA_OFFSET UNITYSDK_OFFSET(0x171AC6F0)
#define FGHBKHHINFP_KDHFFADEMDN_OFFSET UNITYSDK_OFFSET(0x171AE710)
#define FGHBKHHINFP_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x171AAC60)
#define FGHBKHHINFP_LEFNHNHCJNK_OFFSET UNITYSDK_OFFSET(0x171AE6A0)
#define FGHBKHHINFP_LGOGFIPHAAD_OFFSET UNITYSDK_OFFSET(0x171AC4B0)
#define FGHBKHHINFP_LJODLONJEOC_OFFSET UNITYSDK_OFFSET(0x171AE560)
#define FGHBKHHINFP_MGNOBJNMBED_OFFSET UNITYSDK_OFFSET(0x171ACC60)
#define FGHBKHHINFP_MKGGCEACFJH_OFFSET UNITYSDK_OFFSET(0x171ABB30)
#define FGHBKHHINFP_NMMMPIBJKBM_OFFSET UNITYSDK_OFFSET(0x171ABFE0)
#define FGHBKHHINFP_OCBKNNNFINH_OFFSET UNITYSDK_OFFSET(0x171AAF90)
#define FGHBKHHINFP_OFKAOLPFOPC_OFFSET UNITYSDK_OFFSET(0x171AAEB0)
#define FGHBKHHINFP_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x171AAB70)
#define FGHBKHHINFP_ONKMIPDMEPC_OFFSET UNITYSDK_OFFSET(0x171AB390)
#define FGHBKHHINFP_PDLJKNDGFGP_OFFSET UNITYSDK_OFFSET(0x171AB030)
#define FGHBKHHINFP_PDMHPMHEJJO_OFFSET UNITYSDK_OFFSET(0x171AD400)
#define FGHBKHHINFP_POKDCEMAJLB_OFFSET UNITYSDK_OFFSET(0x171ACEB0)

inline static constexpr unsigned int FGHBKHHINFP_TypeDefinitionIndex = 72321;

	class FGHBKHHINFP : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* IMAEIABEALM; // 0x10
		::UnityEngine::GameObject* MIPHDALEONG; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Object*>* LLPGGNMPLGG; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::ObjectInstantiateRequest*>* AJGGGLMIAGP; // 0x28
		::System::String* NJCPCENOBOM; // 0x30
		::RPG::GameCore::LodTemplate* OPBAHDCJCGA; // 0x38
		::BansheeGz::BGSpline::Curve::BGCurve* MPEHPIEBCEL; // 0x40
		::BansheeGz::BGSpline::Components::BGCcMath* BNNLFDDGHHA; // 0x48
		::RPG::Client::MonoCityTrain* DAJBMOLOMCM; // 0x50
		::System::String* LLPIMMJKHPP; // 0x58
		::RPG::GameCore::ConfigCityTrain* OIMIBHGODOB; // 0x60
		::UnityEngine::BoxCollider* DNMCEMOEIPL; // 0x68
		::System::Collections::Generic::List_1<::RPG::Client::IAssetOperation*>* NEMJAFALHIE; // 0x70
		::System::Single BFGEAKMHCMB; // 0x78
		::System::Single JAKFLDHPDGD; // 0x7C
		::System::Single MFKKONHPEAL; // 0x80
		::System::Single IGOAKAEKCPJ; // 0x84
		::System::Single BGKPMPJJMDA; // 0x88
		::System::Single IDJNBEMGEID; // 0x8C
		::System::Single KPCHMBHELBE; // 0x90
		::System::Single JGLHCCKAEKC; // 0x94
		::System::Single LBOAINDMOGM; // 0x98
		::System::Single HJAOFMNOJIG; // 0x9C
		::System::Int32 EGIDDJHIOBK; // 0xA0
		::System::Single OFGFDJBKBAO; // 0xA4
		::System::Boolean KEKIJFPNIGK; // 0xA8
		::System::Boolean MHCEEDIDFOE; // 0xA9
		::System::Boolean PDKPDFHKEID; // 0xAA
		::System::Boolean FIKMGFKPNBH; // 0xAB
		::System::Single ONBJBPMGGJN; // 0xAC
		::System::Single HHBLNIKLOEH; // 0xB0
		::System::Boolean JICPJJMAGIL; // 0xB4
		::System::Boolean DFDCMIJNPCJ; // 0xB5
		::System::Boolean IBNKINLMJCE; // 0xB6
		::System::Boolean MDEMEIIFKNA; // 0xB7
		::System::Single NBBLJJABFPI; // 0xB8
		::System::Single FFDIBDPNOLP; // 0xBC
		::System::Single NEDBKGOLFPM; // 0xC0
		::System::Single FKCIBFBHGIL; // 0xC4
		::System::Single FJLGEJNOCIN; // 0xC8
		::System::Int32 IIJFDEMJECE; // 0xCC
		::FGHBKHHINFP_TravelState MDBEEJOPDEF; // 0xD0
		::FGHBKHHINFP_StopReason LPDJMPCOIAC; // 0xD4
		::System::Int32 HGMKIECNDNG; // 0xD8
		::System::Single DJCODABCGIJ; // 0xDC
		::System::Single NPPHEDDHJCO; // 0xE0
		::RPG::GameCore::EntityLodTemplateName OFDBCCKEJNC; // 0xE4
		static ::RPG::Client::RPGProfilerMarker** StaticGet_AGDADAPFPBE()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "FGHBKHHINFP")->GetStaticField(0x2D550);
		}

		// static const ::System::Object FNFEHNLHDJN; // 0x0
		// static const ::System::Object DGNGIDCMMNL; // 0x0
		// static const ::System::Object DFEEKDNFPKD; // 0x0
		// static const ::System::String* JGAPDEIJOLB; // 0x0
		// static const ::System::String* BJNFEMPCGBL; // 0x0
		// static const ::System::Object GDEOFMLHKCL; // 0x0
		// static const ::System::String* GOCFKILINEN; // 0x0
		::System::Void _ctor(::System::String* a1, ::RPG::GameCore::ConfigCityTrain* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::GameCore::ConfigCityTrain*))((::PBYTE)hIl2Cpp + FGHBKHHINFP_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGHBKHHINFP_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DISPOSE_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGHBKHHINFP_OHMHJFANEIF_OFFSET))(this, a1);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DMKJAJLNEBK_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_KGJAMKFPOAB_OFFSET))(this);
		}

		::System::Void DFHDKPPFOHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DFHDKPPFOHE_OFFSET))(this);
		}

		::System::Void OFKAOLPFOPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_OFKAOLPFOPC_OFFSET))(this);
		}

		::System::Void CLFFLLLOPFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_CLFFLLLOPFK_OFFSET))(this);
		}

		::System::Void OCBKNNNFINH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_OCBKNNNFINH_OFFSET))(this);
		}

		::System::Void PDLJKNDGFGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_PDLJKNDGFGP_OFFSET))(this);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::System::Void ONKMIPDMEPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_ONKMIPDMEPC_OFFSET))(this);
		}

		::System::Void INKIOOBOGJF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_INKIOOBOGJF_OFFSET))(this, a1);
		}

		::System::Void MKGGCEACFJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_MKGGCEACFJH_OFFSET))(this);
		}

		::System::Void IBDAKEELEMN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_IBDAKEELEMN_OFFSET))(this, a1);
		}

		::System::Void ABJNCBDLOJG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_ABJNCBDLOJG_OFFSET))(this, a1);
		}

		::System::Void DCNDFDIOLCP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DCNDFDIOLCP_OFFSET))(this, a1);
		}

		::System::Void AOPENFAMNCH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_AOPENFAMNCH_OFFSET))(this, a1);
		}

		::System::Void NMMMPIBJKBM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_NMMMPIBJKBM_OFFSET))(this, a1);
		}

		::System::Void FLCNDJBDOLM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_FLCNDJBDOLM_OFFSET))(this, a1);
		}

		::System::Void KDBCPBBOIFA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_KDBCPBBOIFA_OFFSET))(this, a1);
		}

		::System::Void PDMHPMHEJJO(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FGHBKHHINFP_PDMHPMHEJJO_OFFSET))(this, a1, a2);
		}

		::System::Void DODEEFGBNLD(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DODEEFGBNLD_OFFSET))(this, a1, a2);
		}

		::System::Void MGNOBJNMBED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_MGNOBJNMBED_OFFSET))(this);
		}

		::System::Void HILEPCDMNFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_HILEPCDMNFF_OFFSET))(this);
		}

		::System::Void AANELLNCHKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_AANELLNCHKM_OFFSET))(this);
		}

		::System::Void GNEOOIBPBFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_GNEOOIBPBFH_OFFSET))(this);
		}

		::System::Void JCEAOJILCFJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FGHBKHHINFP_JCEAOJILCFJ_OFFSET))(this, a1, a2);
		}

		::System::Void GOJMOKHLFJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_GOJMOKHLFJK_OFFSET))(this);
		}

		::System::Void IKCAGAJCING()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_IKCAGAJCING_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise* GIMIOKNKOOG()
		{
			return ((::RPG::Client::Promises::IPromise*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_GIMIOKNKOOG_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise* DKJFKEALFLG()
		{
			return ((::RPG::Client::Promises::IPromise*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_DKJFKEALFLG_OFFSET))(this);
		}

		::System::Void BJFFDOJLPLN(::UnityEngine::GameObject* a1, ::RPG::Client::Promises::Promise* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::Promises::Promise*))((::PBYTE)hIl2Cpp + FGHBKHHINFP_BJFFDOJLPLN_OFFSET))(this, a1, a2);
		}

		::System::Void BNPBJEIIMOE(::UnityEngine::GameObject* a1, ::RPG::Client::Promises::Promise* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::Promises::Promise*))((::PBYTE)hIl2Cpp + FGHBKHHINFP_BNPBJEIIMOE_OFFSET))(this, a1, a2);
		}

		::System::Void ADOBFJMCJLI(::System::String* a1, ::FGHBKHHINFP_EGANJCMHCDB* a2, ::RPG::Client::Promises::Promise* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FGHBKHHINFP_EGANJCMHCDB*, ::RPG::Client::Promises::Promise*))((::PBYTE)hIl2Cpp + FGHBKHHINFP_ADOBFJMCJLI_OFFSET))(this, a1, a2, a3);
		}

		::System::Void POKDCEMAJLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_POKDCEMAJLB_OFFSET))(this);
		}

		::System::Void HFHOAGPGPCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_HFHOAGPGPCF_OFFSET))(this);
		}

		::System::Void JAKPIJMFHEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_JAKPIJMFHEB_OFFSET))(this);
		}

		::System::Boolean FGHKPMLOBDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_FGHKPMLOBDA_OFFSET))(this);
		}

		::System::Void JDEEMCJNHFF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGHBKHHINFP_JDEEMCJNHFF_OFFSET))(this, a1);
		}

		::System::Void FPICFDPKBKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_FPICFDPKBKL_OFFSET))(this);
		}

		::System::Void LGOGFIPHAAD(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_LGOGFIPHAAD_OFFSET))(this, a1);
		}

		::System::Void LJODLONJEOC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGHBKHHINFP_LJODLONJEOC_OFFSET))(this, a1);
		}

		::System::Void BNIGDHDOIFE(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_BNIGDHDOIFE_OFFSET))(this, a1);
		}

		::System::Void JJOHPNFFCEG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_JJOHPNFFCEG_OFFSET))(this, a1);
		}

		::System::Int32 LEFNHNHCJNK(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_LEFNHNHCJNK_OFFSET))(this, a1);
		}

		::System::Single KDHFFADEMDN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP_KDHFFADEMDN_OFFSET))(this);
		}

		::System::Void ALNOLBECODD(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGHBKHHINFP_ALNOLBECODD_OFFSET))(this, a1);
		}

	};
