#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class IMPIEEHBDPL;
class KGJPNDDADEH_LDPDMBHCOEP;
class LMOMCJICPKP;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KGJPNDDADEH_BAALPHJGAAE_OFFSET UNITYSDK_OFFSET(0xC36F280)
#define KGJPNDDADEH_CAIBBGMBACE_OFFSET UNITYSDK_OFFSET(0xC36F390)
#define KGJPNDDADEH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC36FE40)
#define KGJPNDDADEH_CFPDMCLHDBM_OFFSET UNITYSDK_OFFSET(0xC36F550)
#define KGJPNDDADEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC36EEB0)
#define KGJPNDDADEH_DCEPEKECHDO_OFFSET UNITYSDK_OFFSET(0xC36F8D0)
#define KGJPNDDADEH_DLGMCKNAMHI_OFFSET UNITYSDK_OFFSET(0xC36F1B0)
#define KGJPNDDADEH_ECPGEHCCFCK_OFFSET UNITYSDK_OFFSET(0xC36FA40)
#define KGJPNDDADEH_FLEKJKNFELA_OFFSET UNITYSDK_OFFSET(0xC36F680)
#define KGJPNDDADEH_IDAMDJCBOOM_OFFSET UNITYSDK_OFFSET(0xC36F440)
#define KGJPNDDADEH_JBNDBFCNKHA_OFFSET UNITYSDK_OFFSET(0xC36F9D0)
#define KGJPNDDADEH_JENOBIGLEIN_OFFSET UNITYSDK_OFFSET(0xC36EF10)
#define KGJPNDDADEH_KCKEHNNEBJF_OFFSET UNITYSDK_OFFSET(0xC36FB20)
#define KGJPNDDADEH_KGHPKPMLBJD_OFFSET UNITYSDK_OFFSET(0xC36F940)
#define KGJPNDDADEH_KLKECKIJGJL_OFFSET UNITYSDK_OFFSET(0xC36FBE0)
#define KGJPNDDADEH_KMGMHKPCOKM_OFFSET UNITYSDK_OFFSET(0xC36EFC0)
#define KGJPNDDADEH_MIJPDGOPLJE_OFFSET UNITYSDK_OFFSET(0xC36F810)
#define KGJPNDDADEH_MJFCEAOGBHJ_OFFSET UNITYSDK_OFFSET(0xC36FD40)
#define KGJPNDDADEH_MNCJAJELNHI_OFFSET UNITYSDK_OFFSET(0xC36FA90)
#define KGJPNDDADEH_OKBJAMMEKMH_OFFSET UNITYSDK_OFFSET(0xC36F5C0)
#define KGJPNDDADEH_PMGFCOGLMIF_OFFSET UNITYSDK_OFFSET(0xC36F740)
#define KGJPNDDADEH_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xC36EFD0)

inline static constexpr unsigned int KGJPNDDADEH_TypeDefinitionIndex = 81070;

	class KGJPNDDADEH : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* KAMJKCAJPLH; // 0x10
		::System::Threading::CancellationToken PGKFHIAJLDE; // 0x18
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x20
		::KGJPNDDADEH_LDPDMBHCOEP* IAALBNJGAHL; // 0x28
		::System::Boolean NNANELJFCOE; // 0x30
		::System::Boolean BIGCEIIPNAD; // 0x31
		::System::Boolean EHNOCIAGHCC; // 0x32
		static ::System::Action_1<::System::Object*>** StaticGet_LNGIPHOOFKP()
		{
			return (::System::Action_1<::System::Object*>**)UnitySDK::FromName("", "KGJPNDDADEH")->GetStaticField(0x314D0);
		}

		static ::System::Action_1<::System::Object*>** StaticGet_JANDLMFFBJD()
		{
			return (::System::Action_1<::System::Object*>**)UnitySDK::FromName("", "KGJPNDDADEH")->GetStaticField(0x314D8);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + KGJPNDDADEH_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGJPNDDADEH_CCTOR_OFFSET))();
		}

		::System::Void JENOBIGLEIN(::System::Threading::CancellationToken a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_JENOBIGLEIN_OFFSET))(this, a1);
		}

		::System::Boolean KMGMHKPCOKM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_KMGMHKPCOKM_OFFSET))(this);
		}

		::System::Void PMOHALPHEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_PMOHALPHEEA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask DLGMCKNAMHI(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_DLGMCKNAMHI_OFFSET))(this, a1);
		}

		::System::Boolean BAALPHJGAAE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_BAALPHJGAAE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask CAIBBGMBACE(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_CAIBBGMBACE_OFFSET))(this, a1);
		}

		::System::Void IDAMDJCBOOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_IDAMDJCBOOM_OFFSET))(this);
		}

		::System::Boolean CFPDMCLHDBM(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_CFPDMCLHDBM_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask OKBJAMMEKMH(::LMOMCJICPKP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::LMOMCJICPKP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_OKBJAMMEKMH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask FLEKJKNFELA(::LMOMCJICPKP* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::LMOMCJICPKP*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_FLEKJKNFELA_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask PMGFCOGLMIF(::LMOMCJICPKP* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::LMOMCJICPKP*, ::System::Threading::CancellationToken, ::System::Boolean))((::PBYTE)hIl2Cpp + KGJPNDDADEH_PMGFCOGLMIF_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask MIJPDGOPLJE(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_MIJPDGOPLJE_OFFSET))(this, a1);
		}

		::System::Boolean DCEPEKECHDO(::System::Threading::CancellationToken a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KGJPNDDADEH_DCEPEKECHDO_OFFSET))(this, a1);
		}

		::System::Void KGHPKPMLBJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_KGHPKPMLBJD_OFFSET))(this);
		}

		::System::Void ECPGEHCCFCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_ECPGEHCCFCK_OFFSET))(this);
		}

		::System::Void MNCJAJELNHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_MNCJAJELNHI_OFFSET))(this);
		}

		::System::Void JBNDBFCNKHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_JBNDBFCNKHA_OFFSET))(this);
		}

		static ::System::Void KCKEHNNEBJF(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + KGJPNDDADEH_KCKEHNNEBJF_OFFSET))(a1);
		}

		static ::System::Void KLKECKIJGJL(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + KGJPNDDADEH_KLKECKIJGJL_OFFSET))(a1);
		}

		::LMOMCJICPKP* MJFCEAOGBHJ()
		{
			return ((::LMOMCJICPKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPNDDADEH_MJFCEAOGBHJ_OFFSET))(this);
		}

	};
