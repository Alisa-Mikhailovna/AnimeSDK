#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"
class AkCallbackInfo;
class ILKDFKIBOKA;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define DHCNPPICIAO_ACMLPIMCOPE_OFFSET UNITYSDK_OFFSET(0x103922B0)
#define DHCNPPICIAO_BEJJAMELOII_OFFSET UNITYSDK_OFFSET(0x10391E10)
#define DHCNPPICIAO_CTOR_OFFSET UNITYSDK_OFFSET(0x10392E90)
#define DHCNPPICIAO_DABBLMCILLM_OFFSET UNITYSDK_OFFSET(0x10391C00)
#define DHCNPPICIAO_EEJBPFMCJFP_OFFSET UNITYSDK_OFFSET(0x10391540)
#define DHCNPPICIAO_EPCLGMLBLGP_OFFSET UNITYSDK_OFFSET(0x103915D0)
#define DHCNPPICIAO_EPJDJGPKOAO_OFFSET UNITYSDK_OFFSET(0x10391000)
#define DHCNPPICIAO_HAJIJIJCDGM_OFFSET UNITYSDK_OFFSET(0x10391700)
#define DHCNPPICIAO_HHHOCJDPJIJ_OFFSET UNITYSDK_OFFSET(0x10392E80)
#define DHCNPPICIAO_HMEKLEMODLI_OFFSET UNITYSDK_OFFSET(0x10392740)
#define DHCNPPICIAO_HONPJGPMFDO_OFFSET UNITYSDK_OFFSET(0x10390D70)
#define DHCNPPICIAO_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x10390C70)
#define DHCNPPICIAO_LCCPDAFFOIF_OFFSET UNITYSDK_OFFSET(0x10391880)
#define DHCNPPICIAO_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x10390CE0)
#define DHCNPPICIAO_LFCOCBCIADC_OFFSET UNITYSDK_OFFSET(0x10390AA0)
#define DHCNPPICIAO_MBPKDJLIGMC_OFFSET UNITYSDK_OFFSET(0x103910E0)
#define DHCNPPICIAO_MDGINIHNBLO_OFFSET UNITYSDK_OFFSET(0x10392C60)
#define DHCNPPICIAO_NDCGJJODHCA_OFFSET UNITYSDK_OFFSET(0x103913E0)
#define DHCNPPICIAO_PAIKKHENEII_OFFSET UNITYSDK_OFFSET(0x10391AA0)
#define DHCNPPICIAO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x10390870)
#define DHCNPPICIAO_PMPAODACFCE_1_OFFSET UNITYSDK_OFFSET(0x10392050)
#define DHCNPPICIAO_PMPAODACFCE_OFFSET UNITYSDK_OFFSET(0x10391F00)

inline static constexpr unsigned int DHCNPPICIAO_TypeDefinitionIndex = 62162;

	class DHCNPPICIAO : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* KKEBLBLGGMK; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ILKDFKIBOKA*>* PKFMGCCNLJH; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* BJGLLABOMCL; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* GJMABEILEGN; // 0x28
		::System::Single JNJGENLLAAB; // 0x30
		// static const ::System::Object OEEOMPCGOEB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCNPPICIAO_CTOR_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCNPPICIAO_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void LFCOCBCIADC(::System::Single a1, ::System::Collections::Generic::List_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_LFCOCBCIADC_OFFSET))(this, a1, a2);
		}

		::System::Void JIFPPKNBGMH(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_JIFPPKNBGMH_OFFSET))(this, a1, a2);
		}

		::System::UInt32 LCKCABJFHEA(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_LCKCABJFHEA_OFFSET))(this, a1);
		}

		::System::Void HONPJGPMFDO(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::GameObject* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_HONPJGPMFDO_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 EPJDJGPKOAO(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_EPJDJGPKOAO_OFFSET))(this, a1, a2);
		}

		::System::Void MBPKDJLIGMC(::System::UInt32 a1, ::System::String* a2, ::UnityEngine::GameObject* a3, ::System::Collections::Generic::List_1<::System::UInt32>* a4, ::System::UInt32 a5, ::System::Action_3<::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32, ::System::Action_3<::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*>*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_MBPKDJLIGMC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void NDCGJJODHCA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_NDCGJJODHCA_OFFSET))(this, a1);
		}

		::ILKDFKIBOKA* EEJBPFMCJFP(::System::UInt32 a1)
		{
			return ((::ILKDFKIBOKA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_EEJBPFMCJFP_OFFSET))(this, a1);
		}

		::System::UInt32 EPCLGMLBLGP(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_EPCLGMLBLGP_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* HAJIJIJCDGM(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_HAJIJIJCDGM_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* LCCPDAFFOIF(::System::String* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_LCCPDAFFOIF_OFFSET))(this, a1);
		}

		::System::UInt32 PAIKKHENEII(::System::String* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_PAIKKHENEII_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* DABBLMCILLM(::System::String* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_DABBLMCILLM_OFFSET))(this, a1);
		}

		::System::UInt32 BEJJAMELOII(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCNPPICIAO_BEJJAMELOII_OFFSET))(this, a1);
		}

		::System::Boolean PMPAODACFCE(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_PMPAODACFCE_OFFSET))(this, a1);
		}

		::System::Boolean PMPAODACFCE_1(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_PMPAODACFCE_1_OFFSET))(this, a1, a2);
		}

		::System::Void ACMLPIMCOPE(::System::UInt32 a1, ::System::UInt32 a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Object*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_ACMLPIMCOPE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HMEKLEMODLI(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Object* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + DHCNPPICIAO_HMEKLEMODLI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MDGINIHNBLO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCNPPICIAO_MDGINIHNBLO_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HHHOCJDPJIJ()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCNPPICIAO_HHHOCJDPJIJ_OFFSET))(this);
		}

	};
