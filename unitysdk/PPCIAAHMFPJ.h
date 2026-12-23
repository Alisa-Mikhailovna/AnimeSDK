#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class CBMMPGOFJCJ;
class HBEHIOFCFEJ;
class JFGLAMDBCCH;
class OEILHGDCKFM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PPCIAAHMFPJ_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xD4DD9E0)
#define PPCIAAHMFPJ_ADD_DRAGSTARTED_OFFSET UNITYSDK_OFFSET(0xD4DD8E0)
#define PPCIAAHMFPJ_BFMALNLPLLP_OFFSET UNITYSDK_OFFSET(0xD4DDAE0)
#define PPCIAAHMFPJ_BOLKPKEFOPE_OFFSET UNITYSDK_OFFSET(0xD4DD350)
#define PPCIAAHMFPJ_CPACDJBOPLC_OFFSET UNITYSDK_OFFSET(0xD4DD160)
#define PPCIAAHMFPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DCE00)
#define PPCIAAHMFPJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4DD820)
#define PPCIAAHMFPJ_FNDDKONLEEF_OFFSET UNITYSDK_OFFSET(0xD4DD3D0)
#define PPCIAAHMFPJ_GET_DRAGPOINTERID_OFFSET UNITYSDK_OFFSET(0xD4DDB20)
#define PPCIAAHMFPJ_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xD4DD780)
#define PPCIAAHMFPJ_KEKKBMKHAGB_OFFSET UNITYSDK_OFFSET(0xD4DD1F0)
#define PPCIAAHMFPJ_KJKCGOKGAKM_OFFSET UNITYSDK_OFFSET(0xD4DD6D0)
#define PPCIAAHMFPJ_KKKKPNGFMJA_OFFSET UNITYSDK_OFFSET(0xD4DD050)
#define PPCIAAHMFPJ_MEJABACLAEC_OFFSET UNITYSDK_OFFSET(0xD4DDAA0)
#define PPCIAAHMFPJ_NHFEKJJJCHG_OFFSET UNITYSDK_OFFSET(0xD4DCE90)
#define PPCIAAHMFPJ_PJPGNLDBHBG_1_OFFSET UNITYSDK_OFFSET(0xD4DD560)
#define PPCIAAHMFPJ_PJPGNLDBHBG_OFFSET UNITYSDK_OFFSET(0xD4DCFF0)
#define PPCIAAHMFPJ_PKIADELAFJG_OFFSET UNITYSDK_OFFSET(0xD4DD300)
#define PPCIAAHMFPJ_PKPNPFCHBAI_OFFSET UNITYSDK_OFFSET(0xD4DD5D0)
#define PPCIAAHMFPJ_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xD4DDA40)
#define PPCIAAHMFPJ_REMOVE_DRAGSTARTED_OFFSET UNITYSDK_OFFSET(0xD4DD960)
#define PPCIAAHMFPJ_SET_DRAGPOINTERID_OFFSET UNITYSDK_OFFSET(0xD4DDB30)

inline static constexpr unsigned int PPCIAAHMFPJ_TypeDefinitionIndex = 86263;

	class PPCIAAHMFPJ : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken MHJHLJFMIEL; // 0x10
		::System::Action* DragEnded; // 0x18
		::CBMMPGOFJCJ* FDDFBEJCGJJ; // 0x20
		::OEILHGDCKFM* GNAMMOMLJID; // 0x28
		::System::Action_1<::HBEHIOFCFEJ*>* DragStarted; // 0x30
		::System::Int32 NNEHMFFEDGD; // 0x38
		::System::Int32 LJALHCONJIE; // 0x3C
		::System::Int32 _DragPointerId_k__BackingField; // 0x40
		::System::Boolean EKODFJMGIKG; // 0x44
		::System::Boolean GFAMGLFOMGI; // 0x45
		::System::Void _ctor(::CBMMPGOFJCJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::System::Void(*)(::PVOID, ::CBMMPGOFJCJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean NHFEKJJJCHG(::HBEHIOFCFEJ* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBEHIOFCFEJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_NHFEKJJJCHG_OFFSET))(this, a1, a2);
		}

		::System::Boolean KKKKPNGFMJA(::HBEHIOFCFEJ* a1, ::System::Boolean a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBEHIOFCFEJ*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_KKKKPNGFMJA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CPACDJBOPLC(::OEILHGDCKFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEILHGDCKFM*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_CPACDJBOPLC_OFFSET))(this, a1);
		}

		::System::Void PKIADELAFJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_PKIADELAFJG_OFFSET))(this);
		}

		::System::Void KEKKBMKHAGB(::OEILHGDCKFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEILHGDCKFM*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_KEKKBMKHAGB_OFFSET))(this, a1);
		}

		::System::Boolean FNDDKONLEEF(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_FNDDKONLEEF_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*> PKPNPFCHBAI(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::JFGLAMDBCCH*>(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_PKPNPFCHBAI_OFFSET))(this, a1, a2);
		}

		::System::Void KJKCGOKGAKM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_KJKCGOKGAKM_OFFSET))(this, a1);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_KAOLPGACCID_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_DISPOSE_OFFSET))(this);
		}

		::System::Void add_DragStarted(::System::Action_1<::HBEHIOFCFEJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::HBEHIOFCFEJ*>*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_ADD_DRAGSTARTED_OFFSET))(this, a1);
		}

		::System::Void remove_DragStarted(::System::Action_1<::HBEHIOFCFEJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::HBEHIOFCFEJ*>*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_REMOVE_DRAGSTARTED_OFFSET))(this, a1);
		}

		::System::Void add_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_ADD_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Void remove_DragEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_REMOVE_DRAGENDED_OFFSET))(this, a1);
		}

		::System::Boolean MEJABACLAEC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_MEJABACLAEC_OFFSET))(this);
		}

		::System::Int32 BFMALNLPLLP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_BFMALNLPLLP_OFFSET))(this);
		}

		::System::Int32 get_DragPointerId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_GET_DRAGPOINTERID_OFFSET))(this);
		}

		::System::Void set_DragPointerId(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_SET_DRAGPOINTERID_OFFSET))(this, a1);
		}

		::System::Void BOLKPKEFOPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_BOLKPKEFOPE_OFFSET))(this);
		}

		::System::Boolean PJPGNLDBHBG(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_PJPGNLDBHBG_OFFSET))(this, a1);
		}

		::System::Boolean PJPGNLDBHBG_1(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PPCIAAHMFPJ_PJPGNLDBHBG_1_OFFSET))(this, a1, a2);
		}

	};
