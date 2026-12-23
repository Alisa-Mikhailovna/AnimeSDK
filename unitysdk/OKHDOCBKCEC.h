#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BAPOAMEHDON;
class BLBDILBDOGJ;
class FDEMIEJIALL;
class OKHDOCBKCEC_PMGJECIBPJK;
class OKIBCDEFAAM;
class OLHBEIJCLHK;
class PLIBPMBEJDC;
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKHDOCBKCEC_BBHPGOKIEOJ_OFFSET UNITYSDK_OFFSET(0xCFCCDD0)
#define OKHDOCBKCEC_BBMKJEGGLEE_OFFSET UNITYSDK_OFFSET(0xCFCC900)
#define OKHDOCBKCEC_BDBIDMKOCKI_OFFSET UNITYSDK_OFFSET(0xCFCBEB0)
#define OKHDOCBKCEC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFCD310)
#define OKHDOCBKCEC_CTOR_1_OFFSET UNITYSDK_OFFSET(0xCFCB120)
#define OKHDOCBKCEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCB110)
#define OKHDOCBKCEC_DCDPIEOLAGH_OFFSET UNITYSDK_OFFSET(0xCFCD260)
#define OKHDOCBKCEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFCB690)
#define OKHDOCBKCEC_FBDAPABCOBL_OFFSET UNITYSDK_OFFSET(0xCFCCF70)
#define OKHDOCBKCEC_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xCFCD2F0)
#define OKHDOCBKCEC_GJGEKMHOIME_OFFSET UNITYSDK_OFFSET(0xCFCD0C0)
#define OKHDOCBKCEC_JNCAGIMBABC_OFFSET UNITYSDK_OFFSET(0xCFCBAF0)
#define OKHDOCBKCEC_KADBNOOOKEG_OFFSET UNITYSDK_OFFSET(0xCFCCBA0)
#define OKHDOCBKCEC_KJGGOKINJGL_OFFSET UNITYSDK_OFFSET(0xCFCCAA0)
#define OKHDOCBKCEC_KNIHIMJDJEC_OFFSET UNITYSDK_OFFSET(0xCFCB510)
#define OKHDOCBKCEC_KOMNNGFLOOH_OFFSET UNITYSDK_OFFSET(0xCFCBA40)
#define OKHDOCBKCEC_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0xCFCB5F0)
#define OKHDOCBKCEC_OCAKFKIHPHL_OFFSET UNITYSDK_OFFSET(0xCFCBBE0)
#define OKHDOCBKCEC_SET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xCFCD300)

inline static constexpr unsigned int OKHDOCBKCEC_TypeDefinitionIndex = 81038;

	class OKHDOCBKCEC : public ::System::Object
	{
	public:
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
		::OKHDOCBKCEC_PMGJECIBPJK* HMPLNJBPDPO; // 0x18
		::System::Boolean PPIGLCIEIIM; // 0x20
		::System::Boolean _IsFrozen_k__BackingField; // 0x21
		::System::Boolean LGMJKHEGKBJ; // 0x22
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>>** StaticGet_LHELBKDBOEO()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>>**)UnitySDK::FromName("", "OKHDOCBKCEC")->GetStaticField(0x6B5C0);
		}

		static ::OKHDOCBKCEC_PMGJECIBPJK** StaticGet_MCDAAOFKBOK()
		{
			return (::OKHDOCBKCEC_PMGJECIBPJK**)UnitySDK::FromName("", "OKHDOCBKCEC")->GetStaticField(0x6B5C8);
		}

		::System::Void _ctor(::PLIBPMBEJDC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLIBPMBEJDC*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::PLIBPMBEJDC* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::PLIBPMBEJDC*, ::System::Boolean))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_CTOR_1_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKHDOCBKCEC_CCTOR_OFFSET))();
		}

		::System::Void KNIHIMJDJEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_KNIHIMJDJEC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_DISPOSE_OFFSET))(this);
		}

		::System::Boolean KOMNNGFLOOH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_KOMNNGFLOOH_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask JNCAGIMBABC(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_JNCAGIMBABC_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean OCAKFKIHPHL(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_OCAKFKIHPHL_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask KJGGOKINJGL(::OKIBCDEFAAM* a1, ::FDEMIEJIALL* a2, ::System::Collections::Generic::List_1<::MENGLBIJAFM>* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::FDEMIEJIALL*, ::System::Collections::Generic::List_1<::MENGLBIJAFM>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_KJGGOKINJGL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KADBNOOOKEG(::System::Collections::Generic::Dictionary_2<::MENGLBIJAFM, ::System::Type*>* a1, ::System::String* a2, ::MENGLBIJAFM a3, ::System::Type* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MENGLBIJAFM, ::System::Type*>*, ::System::String*, ::MENGLBIJAFM, ::System::Type*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_KADBNOOOKEG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean BBHPGOKIEOJ(::MENGLBIJAFM a1, ::BLBDILBDOGJ* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::MENGLBIJAFM, ::BLBDILBDOGJ*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_BBHPGOKIEOJ_OFFSET))(this, a1, a2);
		}

		::System::Boolean BBMKJEGGLEE(::MENGLBIJAFM a1, ::BAPOAMEHDON* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::MENGLBIJAFM, ::BAPOAMEHDON*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_BBMKJEGGLEE_OFFSET))(this, a1, a2);
		}

		::System::Boolean GJGEKMHOIME(::MENGLBIJAFM a1, ::OLHBEIJCLHK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::MENGLBIJAFM, ::OLHBEIJCLHK*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_GJGEKMHOIME_OFFSET))(this, a1, a2);
		}

		static ::System::Object* FBDAPABCOBL(::System::Collections::Generic::Dictionary_2<::MENGLBIJAFM, ::System::Object*>* a1, ::System::Type* a2, ::MENGLBIJAFM a3)
		{
			return ((::System::Object*(*)(::System::Collections::Generic::Dictionary_2<::MENGLBIJAFM, ::System::Object*>*, ::System::Type*, ::MENGLBIJAFM))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_FBDAPABCOBL_OFFSET))(a1, a2, a3);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>* DCDPIEOLAGH(::OKIBCDEFAAM* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_DCDPIEOLAGH_OFFSET))(this, a1);
		}

		::System::Void BDBIDMKOCKI(::OKIBCDEFAAM* a1, ::System::Collections::Generic::List_1<::MENGLBIJAFM>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Collections::Generic::List_1<::MENGLBIJAFM>*))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_BDBIDMKOCKI_OFFSET))(this, a1, a2);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_LPIODNAIAGG_OFFSET))(this);
		}

		::System::Boolean get_IsFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_GET_ISFROZEN_OFFSET))(this);
		}

		::System::Void set_IsFrozen(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKHDOCBKCEC_SET_ISFROZEN_OFFSET))(this, a1);
		}

	};
