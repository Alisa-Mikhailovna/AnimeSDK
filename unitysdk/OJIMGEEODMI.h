#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BBJEGNKOGDK_CMEPGOFNDOG.h"
#include "unitysdk/OJIMGEEODMI_POMHEIOHOEO.h"
class BBJEGNKOGDK;
class BOJOBHMEEIH;
class DOJBJKJAICM;
class KKCCNFKPHBD;
class OJIMGEEODMI_ADKAPNGKHKK;
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class MethodInfo; }

#define OJIMGEEODMI_ABEMJIEGBDE_OFFSET UNITYSDK_OFFSET(0x20E2CCE0)
#define OJIMGEEODMI_BAIMDMONOFO_OFFSET UNITYSDK_OFFSET(0x20E2D4E0)
#define OJIMGEEODMI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E2F570)
#define OJIMGEEODMI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2F450)
#define OJIMGEEODMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E2DB50)
#define OJIMGEEODMI_ECPKLCPPCIL_OFFSET UNITYSDK_OFFSET(0x20E2DCE0)
#define OJIMGEEODMI_EPHPLAGNMJL_OFFSET UNITYSDK_OFFSET(0x20E2EE00)
#define OJIMGEEODMI_GAKEHJFAEAB_OFFSET UNITYSDK_OFFSET(0x20E2E660)
#define OJIMGEEODMI_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x20E2CC50)
#define OJIMGEEODMI_GFCHCHCJAHN_OFFSET UNITYSDK_OFFSET(0x20E2E210)
#define OJIMGEEODMI_HCJGEHKNCGL_OFFSET UNITYSDK_OFFSET(0x20E2D820)
#define OJIMGEEODMI_HGELDGECGKO_OFFSET UNITYSDK_OFFSET(0x20E2E3E0)
#define OJIMGEEODMI_HKEEFNPLFEF_OFFSET UNITYSDK_OFFSET(0x20E2E9B0)
#define OJIMGEEODMI_JLGKCEOIEHP_OFFSET UNITYSDK_OFFSET(0x20E2EBB0)
#define OJIMGEEODMI_KJBEADHICCM_OFFSET UNITYSDK_OFFSET(0x20E2D640)
#define OJIMGEEODMI_LAIEGELJDHC_OFFSET UNITYSDK_OFFSET(0x20E2D3A0)
#define OJIMGEEODMI_LCLFMMEJANK_OFFSET UNITYSDK_OFFSET(0x20E2CC70)
#define OJIMGEEODMI_LJKGAGLBPID_OFFSET UNITYSDK_OFFSET(0x20E2F120)
#define OJIMGEEODMI_PNEJMFCAFDD_OFFSET UNITYSDK_OFFSET(0x20E2E380)
#define OJIMGEEODMI_PPLNJFBNJKC_OFFSET UNITYSDK_OFFSET(0x20E2D2E0)
#define OJIMGEEODMI_SET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x20E2CC60)

inline static constexpr unsigned int OJIMGEEODMI_TypeDefinitionIndex = 45989;

	class OJIMGEEODMI : public ::System::Object
	{
	public:
		::BBJEGNKOGDK* KOJILHGDHFI; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* EMOFHCHFDNK; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* EBIGAJFAHLB; // 0x20
		::BOJOBHMEEIH* _Messenger_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		static ::System::Reflection::MethodInfo** StaticGet_APDCGOEENIO()
		{
			return (::System::Reflection::MethodInfo**)UnitySDK::FromName("", "OJIMGEEODMI")->GetStaticField(0x3DAE0);
		}

		static ::System::Reflection::MethodInfo** StaticGet_ECKAIPOBFOH()
		{
			return (::System::Reflection::MethodInfo**)UnitySDK::FromName("", "OJIMGEEODMI")->GetStaticField(0x3DAE8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJIMGEEODMI_CCTOR_OFFSET))();
		}

		::BOJOBHMEEIH* get_Messenger()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_GET_MESSENGER_OFFSET))(this);
		}

		::System::Void set_Messenger(::BOJOBHMEEIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BOJOBHMEEIH*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_SET_MESSENGER_OFFSET))(this, a1);
		}

		::System::IDisposable* LCLFMMEJANK(::DOJBJKJAICM* a1, ::DOJBJKJAICM* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DOJBJKJAICM*, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_LCLFMMEJANK_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* ABEMJIEGBDE(::KKCCNFKPHBD* a1, ::System::Type* a2, ::System::Object* a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::KKCCNFKPHBD*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_ABEMJIEGBDE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_DISPOSE_OFFSET))(this);
		}

		static ::System::Type* PPLNJFBNJKC(::KKCCNFKPHBD* a1)
		{
			return ((::System::Type*(*)(::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_PPLNJFBNJKC_OFFSET))(a1);
		}

		static ::System::Void LAIEGELJDHC(::System::Type* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_LAIEGELJDHC_OFFSET))(a1, a2);
		}

		::OJIMGEEODMI_ADKAPNGKHKK* BAIMDMONOFO(::System::Type* a1)
		{
			return ((::OJIMGEEODMI_ADKAPNGKHKK*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_BAIMDMONOFO_OFFSET))(this, a1);
		}

		::OJIMGEEODMI_ADKAPNGKHKK* KJBEADHICCM(::OJIMGEEODMI_POMHEIOHOEO a1)
		{
			return ((::OJIMGEEODMI_ADKAPNGKHKK*(*)(::PVOID, ::OJIMGEEODMI_POMHEIOHOEO))((::PBYTE)hIl2Cpp + OJIMGEEODMI_KJBEADHICCM_OFFSET))(this, a1);
		}

		::OJIMGEEODMI_ADKAPNGKHKK* HGELDGECGKO(::System::Type* a1)
		{
			return ((::OJIMGEEODMI_ADKAPNGKHKK*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_HGELDGECGKO_OFFSET))(this, a1);
		}

		::OJIMGEEODMI_ADKAPNGKHKK* GAKEHJFAEAB(::System::Type* a1, ::System::Type* a2, ::System::Object* a3)
		{
			return ((::OJIMGEEODMI_ADKAPNGKHKK*(*)(::PVOID, ::System::Type*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_GAKEHJFAEAB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HCJGEHKNCGL(::BBJEGNKOGDK_CMEPGOFNDOG a1, ::KKCCNFKPHBD* a2, ::System::Type* a3, ::OJIMGEEODMI_ADKAPNGKHKK* a4, ::OJIMGEEODMI_POMHEIOHOEO a5, ::OJIMGEEODMI_ADKAPNGKHKK* a6)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_CMEPGOFNDOG, ::KKCCNFKPHBD*, ::System::Type*, ::OJIMGEEODMI_ADKAPNGKHKK*, ::OJIMGEEODMI_POMHEIOHOEO, ::OJIMGEEODMI_ADKAPNGKHKK*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_HCJGEHKNCGL_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HKEEFNPLFEF(::System::Type* a1, ::OJIMGEEODMI_ADKAPNGKHKK* a2, ::KKCCNFKPHBD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::OJIMGEEODMI_ADKAPNGKHKK*, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_HKEEFNPLFEF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JLGKCEOIEHP(::OJIMGEEODMI_POMHEIOHOEO a1, ::OJIMGEEODMI_ADKAPNGKHKK* a2, ::KKCCNFKPHBD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::OJIMGEEODMI_POMHEIOHOEO, ::OJIMGEEODMI_ADKAPNGKHKK*, ::KKCCNFKPHBD*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_JLGKCEOIEHP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EPHPLAGNMJL(::System::Type* a1, ::OJIMGEEODMI_ADKAPNGKHKK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::OJIMGEEODMI_ADKAPNGKHKK*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_EPHPLAGNMJL_OFFSET))(this, a1, a2);
		}

		::System::Void LJKGAGLBPID(::OJIMGEEODMI_POMHEIOHOEO a1, ::OJIMGEEODMI_ADKAPNGKHKK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OJIMGEEODMI_POMHEIOHOEO, ::OJIMGEEODMI_ADKAPNGKHKK*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_LJKGAGLBPID_OFFSET))(this, a1, a2);
		}

		::System::Void ECPKLCPPCIL(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_ECPKLCPPCIL_OFFSET))(this, a1);
		}

		static ::System::Void GFCHCHCJAHN(::System::Exception* a1, ::System::Exception* a2)
		{
			return ((::System::Void(*)(::System::Exception*, ::System::Exception*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_GFCHCHCJAHN_OFFSET))(a1, a2);
		}

		static ::System::Void PNEJMFCAFDD(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_PNEJMFCAFDD_OFFSET))(a1);
		}

	};
