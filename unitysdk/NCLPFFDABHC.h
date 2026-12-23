#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAEKMJPJDAP_ActivityPhase.h"
#include "unitysdk/GAEKMJPJDAP_FPStatus.h"
#include "unitysdk/GAEKMJPJDAP_QueueLoad.h"
#include "unitysdk/System/Object.h"
class DDFEPGINBMM;
class IHGIENOHBMJ;
class NCLPFFDABHC;
namespace System { class Exception; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define NCLPFFDABHC_AJPBMDKBONG_OFFSET UNITYSDK_OFFSET(0xCB8A6C0)
#define NCLPFFDABHC_AKGNFIEHOEA_OFFSET UNITYSDK_OFFSET(0xCB8A340)
#define NCLPFFDABHC_ALAFDLAJOKO_OFFSET UNITYSDK_OFFSET(0xCB89FE0)
#define NCLPFFDABHC_ANAOFEIMOBG_OFFSET UNITYSDK_OFFSET(0xCB8A2F0)
#define NCLPFFDABHC_BMMMIIIIKDK_OFFSET UNITYSDK_OFFSET(0xCB8A280)
#define NCLPFFDABHC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB8A800)
#define NCLPFFDABHC_CLOLNMNIABL_OFFSET UNITYSDK_OFFSET(0xCB8A3A0)
#define NCLPFFDABHC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8A7F0)
#define NCLPFFDABHC_EECFEDKNGFP_OFFSET UNITYSDK_OFFSET(0xCB899D0)
#define NCLPFFDABHC_EGJAGGIJIBL_OFFSET UNITYSDK_OFFSET(0xCB8A030)
#define NCLPFFDABHC_FBDFFOMKMOB_OFFSET UNITYSDK_OFFSET(0xCB8A150)
#define NCLPFFDABHC_FIIDNGEEJCC_OFFSET UNITYSDK_OFFSET(0xCB89F60)
#define NCLPFFDABHC_FIIKCFKHLMC_OFFSET UNITYSDK_OFFSET(0xCB89B00)
#define NCLPFFDABHC_GET_CURINDEXDATA_OFFSET UNITYSDK_OFFSET(0xCB89E50)
#define NCLPFFDABHC_GET_GAMESTARTTARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCB89EE0)
#define NCLPFFDABHC_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCB89DF0)
#define NCLPFFDABHC_GET_NEXTPHASETARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCB89EC0)
#define NCLPFFDABHC_HLPGEOFHMGM_OFFSET UNITYSDK_OFFSET(0xCB89E70)
#define NCLPFFDABHC_HNIPMDMBOBK_OFFSET UNITYSDK_OFFSET(0xCB8A090)
#define NCLPFFDABHC_IHEDPPKNMOK_OFFSET UNITYSDK_OFFSET(0xCB8A740)
#define NCLPFFDABHC_JIKBCMMKDHJ_OFFSET UNITYSDK_OFFSET(0xCB89D20)
#define NCLPFFDABHC_JIOJCFDGDKC_OFFSET UNITYSDK_OFFSET(0xCB8A560)
#define NCLPFFDABHC_JMADEOCMHCM_OFFSET UNITYSDK_OFFSET(0xCB8A440)
#define NCLPFFDABHC_KDEPLFELGGA_OFFSET UNITYSDK_OFFSET(0xCB898D0)
#define NCLPFFDABHC_KEOPJKMNAEI_OFFSET UNITYSDK_OFFSET(0xCB89F00)
#define NCLPFFDABHC_KGJLHJNMBPL_OFFSET UNITYSDK_OFFSET(0xCB89270)
#define NCLPFFDABHC_KOKMNJHIKOC_OFFSET UNITYSDK_OFFSET(0xCB89CD0)
#define NCLPFFDABHC_LNLENHKACLN_OFFSET UNITYSDK_OFFSET(0xCB8A0F0)
#define NCLPFFDABHC_MDFFGBFFJHL_OFFSET UNITYSDK_OFFSET(0xCB8A1D0)
#define NCLPFFDABHC_MIBDPLNEFIB_OFFSET UNITYSDK_OFFSET(0xCB8A220)
#define NCLPFFDABHC_ONGOJKGHKJL_OFFSET UNITYSDK_OFFSET(0xCB8A4E0)
#define NCLPFFDABHC_SET_CURINDEXDATA_OFFSET UNITYSDK_OFFSET(0xCB89E60)
#define NCLPFFDABHC_SET_GAMESTARTTARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCB89EF0)
#define NCLPFFDABHC_SET_NEXTPHASETARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCB89ED0)

inline static constexpr unsigned int NCLPFFDABHC_TypeDefinitionIndex = 63905;

	class NCLPFFDABHC : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* FBAACKIINPM; // 0x10
		::UnityEngine::Coroutine* HGHPFLBIODJ; // 0x18
		::DDFEPGINBMM* _CurIndexData_k__BackingField; // 0x20
		::System::Action_1<::System::Boolean>* ILDMCOJHEIE; // 0x28
		::System::UInt32 _GameStartTargetTimeStamp_k__BackingField; // 0x30
		::System::Boolean EGPBHODCFPB; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 _NextPhaseTargetTimeStamp_k__BackingField; // 0x38
		::System::Single EEDAAHAIGED; // 0x3C
		static ::NCLPFFDABHC** StaticGet__Instance_k__BackingField()
		{
			return (::NCLPFFDABHC**)UnitySDK::FromName("", "NCLPFFDABHC")->GetStaticField(0x1BC30);
		}

		// static const ::System::String* AMNJBCBJACE; // 0x0
		// static const ::System::String* CPDCNJLJBDE; // 0x0
		// static const ::System::String* EIGOLPOONLM; // 0x0
		// static const ::System::Object LMKHEDDGPKL; // 0x0
		// static const ::System::Object APJLDIKEHPA; // 0x0
		// static const ::System::Object HMCNLPJBJNJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCLPFFDABHC_CCTOR_OFFSET))();
		}

		::System::Void KGJLHJNMBPL(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_KGJLHJNMBPL_OFFSET))(this, a1);
		}

		::System::Void EECFEDKNGFP(::DDFEPGINBMM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DDFEPGINBMM*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_EECFEDKNGFP_OFFSET))(this, a1);
		}

		::System::Void KOKMNJHIKOC(::IHGIENOHBMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IHGIENOHBMJ*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_KOKMNJHIKOC_OFFSET))(this, a1);
		}

		::System::Void JIKBCMMKDHJ(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_JIKBCMMKDHJ_OFFSET))(this, a1);
		}

		static ::NCLPFFDABHC* get_Instance()
		{
			return ((::NCLPFFDABHC*(*)())((::PBYTE)hIl2Cpp + NCLPFFDABHC_GET_INSTANCE_OFFSET))();
		}

		::System::String* KDEPLFELGGA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_KDEPLFELGGA_OFFSET))(this);
		}

		::DDFEPGINBMM* get_CurIndexData()
		{
			return ((::DDFEPGINBMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_GET_CURINDEXDATA_OFFSET))(this);
		}

		::System::Void set_CurIndexData(::DDFEPGINBMM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DDFEPGINBMM*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_SET_CURINDEXDATA_OFFSET))(this, a1);
		}

		::System::Boolean HLPGEOFHMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_HLPGEOFHMGM_OFFSET))(this);
		}

		::System::UInt32 get_NextPhaseTargetTimeStamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_GET_NEXTPHASETARGETTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_NextPhaseTargetTimeStamp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCLPFFDABHC_SET_NEXTPHASETARGETTIMESTAMP_OFFSET))(this, a1);
		}

		::System::UInt32 get_GameStartTargetTimeStamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_GET_GAMESTARTTARGETTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_GameStartTargetTimeStamp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NCLPFFDABHC_SET_GAMESTARTTARGETTIMESTAMP_OFFSET))(this, a1);
		}

		::System::Int64 KEOPJKMNAEI()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_KEOPJKMNAEI_OFFSET))(this);
		}

		::System::Boolean FIIDNGEEJCC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_FIIDNGEEJCC_OFFSET))(this);
		}

		::GAEKMJPJDAP_ActivityPhase ALAFDLAJOKO()
		{
			return ((::GAEKMJPJDAP_ActivityPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_ALAFDLAJOKO_OFFSET))(this);
		}

		::System::Int64 EGJAGGIJIBL()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_EGJAGGIJIBL_OFFSET))(this);
		}

		::System::Int64 HNIPMDMBOBK()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_HNIPMDMBOBK_OFFSET))(this);
		}

		::System::Boolean LNLENHKACLN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_LNLENHKACLN_OFFSET))(this);
		}

		::System::Boolean FBDFFOMKMOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_FBDFFOMKMOB_OFFSET))(this);
		}

		::GAEKMJPJDAP_FPStatus MDFFGBFFJHL()
		{
			return ((::GAEKMJPJDAP_FPStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_MDFFGBFFJHL_OFFSET))(this);
		}

		::System::Boolean MIBDPLNEFIB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_MIBDPLNEFIB_OFFSET))(this);
		}

		::System::Boolean BMMMIIIIKDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_BMMMIIIIKDK_OFFSET))(this);
		}

		::GAEKMJPJDAP_QueueLoad ANAOFEIMOBG()
		{
			return ((::GAEKMJPJDAP_QueueLoad(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_ANAOFEIMOBG_OFFSET))(this);
		}

		::System::Int64 AKGNFIEHOEA()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_AKGNFIEHOEA_OFFSET))(this);
		}

		::System::String* CLOLNMNIABL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_CLOLNMNIABL_OFFSET))(this);
		}

		::System::String* JMADEOCMHCM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_JMADEOCMHCM_OFFSET))(this);
		}

		::System::Void ONGOJKGHKJL(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_ONGOJKGHKJL_OFFSET))(this, a1);
		}

		::System::Void JIOJCFDGDKC(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_JIOJCFDGDKC_OFFSET))(this, a1);
		}

		::System::Void AJPBMDKBONG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_AJPBMDKBONG_OFFSET))(this);
		}

		::System::Collections::IEnumerator* IHEDPPKNMOK(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCLPFFDABHC_IHEDPPKNMOK_OFFSET))(this, a1);
		}

		::System::Void FIIKCFKHLMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC_FIIKCFKHLMC_OFFSET))(this);
		}

	};
