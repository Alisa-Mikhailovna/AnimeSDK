#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ExeCode.h"
#include "unitysdk/RPG/Client/ProgressID.h"
#include "unitysdk/System/Object.h"
class DDBLIDNKEAD;
class EJLIOMPMHHI;
class HGCEOEHGPPE;
class HIAMBDKHMIJ;
class KBFAONGCPGI;
class KGPCBBIOGLB;
class PFKBJGECBDE;
namespace RPG::Client { template <typename T1, typename T2, typename T3, typename T4> class ActionEvent_4; }
namespace RPG::Client { template <typename T1, typename T2, typename T3> class ActionEvent_3; }
namespace RPG::Client { template <typename T1, typename T2> class ActionEvent_2; }
namespace RPG::Client { template <typename T> class ActionEvent_1; }
namespace System { class Delegate; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }

#define EMILHGPLJHC_AJDFCJPLKMF_OFFSET UNITYSDK_OFFSET(0x16F4D640)
#define EMILHGPLJHC_BNBHHHOOCAE_1_OFFSET UNITYSDK_OFFSET(0x16F4DFF0)
#define EMILHGPLJHC_BNBHHHOOCAE_OFFSET UNITYSDK_OFFSET(0x16F4DF20)
#define EMILHGPLJHC_CANMIEJNFCE_OFFSET UNITYSDK_OFFSET(0x16F4ECE0)
#define EMILHGPLJHC_CJODBEJGFLH_OFFSET UNITYSDK_OFFSET(0x16F4DE00)
#define EMILHGPLJHC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F4D6B0)
#define EMILHGPLJHC_DOFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D5F0)
#define EMILHGPLJHC_DOSUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D5B0)
#define EMILHGPLJHC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F4D570)
#define EMILHGPLJHC_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x16F4D320)
#define EMILHGPLJHC_GET_ACTIONSYSTEM_OFFSET UNITYSDK_OFFSET(0x16F4D3C0)
#define EMILHGPLJHC_GET_FAILURECOUNT_OFFSET UNITYSDK_OFFSET(0x16F4D3A0)
#define EMILHGPLJHC_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x16F4D3B0)
#define EMILHGPLJHC_GET_ID_OFFSET UNITYSDK_OFFSET(0x16F4D370)
#define EMILHGPLJHC_GET_ONDATAFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D470)
#define EMILHGPLJHC_GET_ONDATASTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D430)
#define EMILHGPLJHC_GET_ONDATASUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D450)
#define EMILHGPLJHC_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D490)
#define EMILHGPLJHC_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x16F4D4B0)
#define EMILHGPLJHC_GET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D510)
#define EMILHGPLJHC_GET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D4D0)
#define EMILHGPLJHC_GET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D4F0)
#define EMILHGPLJHC_GET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D3F0)
#define EMILHGPLJHC_GET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D410)
#define EMILHGPLJHC_GET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0x16F4D3D0)
#define EMILHGPLJHC_GET_SUCCESSCOUNT_OFFSET UNITYSDK_OFFSET(0x16F4D390)
#define EMILHGPLJHC_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x16F4D380)
#define EMILHGPLJHC_HHBMBAJFIGD_OFFSET UNITYSDK_OFFSET(0x16F4DA40)
#define EMILHGPLJHC_IBEOCLKEIKO_OFFSET UNITYSDK_OFFSET(0x16F4EBE0)
#define EMILHGPLJHC_KDEJOBNCPIJ_OFFSET UNITYSDK_OFFSET(0x16F4DBD0)
#define EMILHGPLJHC_LBBCLGMKKMO_OFFSET UNITYSDK_OFFSET(0x16F4D930)
#define EMILHGPLJHC_LCHGLLKKAJC_OFFSET UNITYSDK_OFFSET(0x16F4DA90)
#define EMILHGPLJHC_LNJCPCFDGBJ_OFFSET UNITYSDK_OFFSET(0x16F4D9D0)
#define EMILHGPLJHC_LPFCJMHMKAE_OFFSET UNITYSDK_OFFSET(0x16F4DE50)
#define EMILHGPLJHC_MDEGPBIKPML_OFFSET UNITYSDK_OFFSET(0x16F4DB50)
#define EMILHGPLJHC_MMBPPOPEKOD_OFFSET UNITYSDK_OFFSET(0x16F4E810)
#define EMILHGPLJHC_SET_ONDATAFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D480)
#define EMILHGPLJHC_SET_ONDATASTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D440)
#define EMILHGPLJHC_SET_ONDATASUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D460)
#define EMILHGPLJHC_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D4A0)
#define EMILHGPLJHC_SET_ONFINISH_OFFSET UNITYSDK_OFFSET(0x16F4D4C0)
#define EMILHGPLJHC_SET_ONITEMFAILED_OFFSET UNITYSDK_OFFSET(0x16F4D520)
#define EMILHGPLJHC_SET_ONITEMSTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D4E0)
#define EMILHGPLJHC_SET_ONITEMSUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D500)
#define EMILHGPLJHC_SET_ONSTARTING_OFFSET UNITYSDK_OFFSET(0x16F4D400)
#define EMILHGPLJHC_SET_ONSUCCEED_OFFSET UNITYSDK_OFFSET(0x16F4D420)
#define EMILHGPLJHC_SET_ROOTQUEUE_OFFSET UNITYSDK_OFFSET(0x16F4D3E0)
#define EMILHGPLJHC_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x16F4D530)
#define EMILHGPLJHC__ADDERRORLOG_B__89_0_OFFSET UNITYSDK_OFFSET(0x16F4FFD0)
#define EMILHGPLJHC__ADDPROGRESSLOG_B__90_0_OFFSET UNITYSDK_OFFSET(0x16F51130)
#define EMILHGPLJHC__ADDPROGRESSLOG_B__90_1_OFFSET UNITYSDK_OFFSET(0x16F51140)
#define EMILHGPLJHC__ADDPROGRESSLOG_B__90_2_OFFSET UNITYSDK_OFFSET(0x16F51F70)
#define EMILHGPLJHC__ADDPROGRESSLOG_B__90_3_OFFSET UNITYSDK_OFFSET(0x16F539A0)
#define EMILHGPLJHC__ADDPROGRESSLOG_B__90_4_OFFSET UNITYSDK_OFFSET(0x16F53D30)

inline static constexpr unsigned int EMILHGPLJHC_TypeDefinitionIndex = 61965;

	class EMILHGPLJHC : public ::System::Object
	{
	public:
		::System::String* OENAMINOLLF; // 0x10
		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* _OnDataFailed_k__BackingField; // 0x18
		::DDBLIDNKEAD* HMOEAILBCEO; // 0x20
		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* _OnItemFailed_k__BackingField; // 0x28
		::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* _OnItemSucceed_k__BackingField; // 0x30
		::DDBLIDNKEAD* BINOOJJCGCP; // 0x38
		::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* _OnSucceed_k__BackingField; // 0x40
		::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* _OnDataStarting_k__BackingField; // 0x48
		::System::String* GILGENBPDLD; // 0x50
		::DDBLIDNKEAD* IIJOCCPCGDN; // 0x58
		::EJLIOMPMHHI* _RootQueue_k__BackingField; // 0x60
		::DDBLIDNKEAD* ALOOOHIGPDK; // 0x68
		::RPG::Client::ActionEvent_4<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode>* _OnFinish_k__BackingField; // 0x70
		::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* _OnStarting_k__BackingField; // 0x78
		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* _OnFailed_k__BackingField; // 0x80
		::DDBLIDNKEAD* HKIKAACGEJA; // 0x88
		::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* _OnItemStarting_k__BackingField; // 0x90
		::System::String* PHAIJPONGME; // 0x98
		::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* _OnDataSucceed_k__BackingField; // 0xA0
		::System::Int32 BIFLMFPJKKB; // 0xA8
		::System::Void _ctor(::EJLIOMPMHHI* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EJLIOMPMHHI*, ::System::String*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* GetTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GETTYPENAME_OFFSET))(this);
		}

		::RPG::Client::ProgressID get_ID()
		{
			return ((::RPG::Client::ProgressID(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_TotalCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_TOTALCOUNT_OFFSET))(this);
		}

		::System::Int32 get_SuccessCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_SUCCESSCOUNT_OFFSET))(this);
		}

		::System::Int32 get_FailureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_FAILURECOUNT_OFFSET))(this);
		}

		::System::Int32 get_FinishCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_FINISHCOUNT_OFFSET))(this);
		}

		::PFKBJGECBDE* get_ActionSystem()
		{
			return ((::PFKBJGECBDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ACTIONSYSTEM_OFFSET))(this);
		}

		::EJLIOMPMHHI* get_RootQueue()
		{
			return ((::EJLIOMPMHHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ROOTQUEUE_OFFSET))(this);
		}

		::System::Void set_RootQueue(::EJLIOMPMHHI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EJLIOMPMHHI*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ROOTQUEUE_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* get_OnStarting()
		{
			return ((::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONSTARTING_OFFSET))(this);
		}

		::System::Void set_OnStarting(::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONSTARTING_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* get_OnSucceed()
		{
			return ((::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONSUCCEED_OFFSET))(this);
		}

		::System::Void set_OnSucceed(::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_1<::HGCEOEHGPPE*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONSUCCEED_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* get_OnDataStarting()
		{
			return ((::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONDATASTARTING_OFFSET))(this);
		}

		::System::Void set_OnDataStarting(::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONDATASTARTING_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* get_OnDataSucceed()
		{
			return ((::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONDATASUCCEED_OFFSET))(this);
		}

		::System::Void set_OnDataSucceed(::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_2<::HGCEOEHGPPE*, ::KGPCBBIOGLB*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONDATASUCCEED_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* get_OnDataFailed()
		{
			return ((::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONDATAFAILED_OFFSET))(this);
		}

		::System::Void set_OnDataFailed(::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONDATAFAILED_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* get_OnFailed()
		{
			return ((::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONFAILED_OFFSET))(this);
		}

		::System::Void set_OnFailed(::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONFAILED_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_4<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode>* get_OnFinish()
		{
			return ((::RPG::Client::ActionEvent_4<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONFINISH_OFFSET))(this);
		}

		::System::Void set_OnFinish(::RPG::Client::ActionEvent_4<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_4<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONFINISH_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* get_OnItemStarting()
		{
			return ((::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONITEMSTARTING_OFFSET))(this);
		}

		::System::Void set_OnItemStarting(::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONITEMSTARTING_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* get_OnItemSucceed()
		{
			return ((::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONITEMSUCCEED_OFFSET))(this);
		}

		::System::Void set_OnItemSucceed(::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_3<::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONITEMSUCCEED_OFFSET))(this, a1);
		}

		::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* get_OnItemFailed()
		{
			return ((::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_GET_ONITEMFAILED_OFFSET))(this);
		}

		::System::Void set_OnItemFailed(::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionEvent_1<::HIAMBDKHMIJ*>*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_SET_ONITEMFAILED_OFFSET))(this, a1);
		}

		::System::Void UpdateProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_UPDATEPROGRESS_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_EXECUTE_OFFSET))(this);
		}

		::System::Void DoSucceed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_DOSUCCEED_OFFSET))(this);
		}

		::System::Void DoFailed(::HIAMBDKHMIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIAMBDKHMIJ*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_DOFAILED_OFFSET))(this, a1);
		}

		::System::Boolean AJDFCJPLKMF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_AJDFCJPLKMF_OFFSET))(this);
		}

		::System::String* LNJCPCFDGBJ(::System::Int32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMILHGPLJHC_LNJCPCFDGBJ_OFFSET))(this, a1);
		}

		::System::IDisposable* HHBMBAJFIGD(::DDBLIDNKEAD* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DDBLIDNKEAD*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_HHBMBAJFIGD_OFFSET))(this, a1);
		}

		::System::Collections::IEnumerable* LCHGLLKKAJC(::DDBLIDNKEAD* a1)
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID, ::DDBLIDNKEAD*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_LCHGLLKKAJC_OFFSET))(this, a1);
		}

		::System::Boolean MDEGPBIKPML(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_MDEGPBIKPML_OFFSET))(this, a1);
		}

		::System::String* KDEJOBNCPIJ(::HGCEOEHGPPE* a1)
		{
			return ((::System::String*(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_KDEJOBNCPIJ_OFFSET))(this, a1);
		}

		::System::IDisposable* CJODBEJGFLH(::System::Delegate* a1, ::KBFAONGCPGI* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Delegate*, ::KBFAONGCPGI*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_CJODBEJGFLH_OFFSET))(this, a1, a2);
		}

		::System::Collections::IEnumerable* LPFCJMHMKAE(::System::Delegate* a1, ::KBFAONGCPGI* a2)
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID, ::System::Delegate*, ::KBFAONGCPGI*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_LPFCJMHMKAE_OFFSET))(this, a1, a2);
		}

		::System::Void BNBHHHOOCAE(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_BNBHHHOOCAE_OFFSET))(this, a1);
		}

		::System::Void BNBHHHOOCAE_1(::HIAMBDKHMIJ* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HIAMBDKHMIJ*, ::System::String*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_BNBHHHOOCAE_1_OFFSET))(this, a1, a2);
		}

		::System::Void LBBCLGMKKMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_LBBCLGMKKMO_OFFSET))(this);
		}

		::System::Void MMBPPOPEKOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_MMBPPOPEKOD_OFFSET))(this);
		}

		::System::Void IBEOCLKEIKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC_IBEOCLKEIKO_OFFSET))(this);
		}

		::System::Void CANMIEJNFCE(::KGPCBBIOGLB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KGPCBBIOGLB*))((::PBYTE)hIl2Cpp + EMILHGPLJHC_CANMIEJNFCE_OFFSET))(this, a1);
		}

		::System::Void _AddErrorLog_b__89_0(::HIAMBDKHMIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIAMBDKHMIJ*))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDERRORLOG_B__89_0_OFFSET))(this, a1);
		}

		::System::Void _AddProgressLog_b__90_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDPROGRESSLOG_B__90_0_OFFSET))(this);
		}

		::System::Void _AddProgressLog_b__90_1(::HGCEOEHGPPE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDPROGRESSLOG_B__90_1_OFFSET))(this, a1);
		}

		::System::Void _AddProgressLog_b__90_2(::HGCEOEHGPPE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDPROGRESSLOG_B__90_2_OFFSET))(this, a1);
		}

		::System::Void _AddProgressLog_b__90_3(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::System::Object* a3, ::RPG::Client::ExeCode a4)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::System::Object*, ::RPG::Client::ExeCode))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDPROGRESSLOG_B__90_3_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _AddProgressLog_b__90_4(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*))((::PBYTE)hIl2Cpp + EMILHGPLJHC__ADDPROGRESSLOG_B__90_4_OFFSET))(this, a1, a2);
		}

	};
