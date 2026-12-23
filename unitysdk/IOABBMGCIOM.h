#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/NJIJCDNNBNI.h"
class IOABBMGCIOM;
class NNCKBIHOFIP;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOABBMGCIOM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEB5640)
#define IOABBMGCIOM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEB5730)
#define IOABBMGCIOM_CMIEMCPGBID_OFFSET UNITYSDK_OFFSET(0xBEB54A0)
#define IOABBMGCIOM_CNIIKDGIMEP_OFFSET UNITYSDK_OFFSET(0xBEB5550)
#define IOABBMGCIOM_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0xBEB5210)
#define IOABBMGCIOM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB5800)
#define IOABBMGCIOM_EGLHCCFNAGK_OFFSET UNITYSDK_OFFSET(0xBEB5150)
#define IOABBMGCIOM_HPCHPPILBAF_OFFSET UNITYSDK_OFFSET(0xBEB53D0)
#define IOABBMGCIOM_HPKAAIMCAPC_OFFSET UNITYSDK_OFFSET(0xBEB5100)
#define IOABBMGCIOM_KOGJBOIEPOM_OFFSET UNITYSDK_OFFSET(0xBEB4E50)
#define IOABBMGCIOM_MBNFFDMFCAM_OFFSET UNITYSDK_OFFSET(0xBEB5280)
#define IOABBMGCIOM__ONBIND_OFFSET UNITYSDK_OFFSET(0xBEB4CC0)
#define IOABBMGCIOM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBEB4ED0)

inline static constexpr unsigned int IOABBMGCIOM_TypeDefinitionIndex = 75574;

	class IOABBMGCIOM : public ::FMPCODLIOLG
	{
	public:
		::NNCKBIHOFIP* PFKCKIOAOFO; // 0x68
		::System::Action_1<::IOABBMGCIOM*>* HJLKNPIFNGI; // 0x70
		::System::UInt32 ELBDMPNBEEH; // 0x78
		::System::UInt32 MEJAMMHEMEE; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM__ONBIND_OFFSET))(this);
		}

		::System::Void KOGJBOIEPOM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IOABBMGCIOM_KOGJBOIEPOM_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void HPKAAIMCAPC(::System::Action_1<::IOABBMGCIOM*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::IOABBMGCIOM*>*))((::PBYTE)hIl2Cpp + IOABBMGCIOM_HPKAAIMCAPC_OFFSET))(this, a1);
		}

		::System::Void EGLHCCFNAGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_EGLHCCFNAGK_OFFSET))(this);
		}

		::System::Void COPGACEDIEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_COPGACEDIEI_OFFSET))(this);
		}

		::System::Void MBNFFDMFCAM(::System::Collections::Generic::List_1<::NJIJCDNNBNI>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NJIJCDNNBNI>*))((::PBYTE)hIl2Cpp + IOABBMGCIOM_MBNFFDMFCAM_OFFSET))(this, a1);
		}

		::System::Void HPCHPPILBAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_HPCHPPILBAF_OFFSET))(this);
		}

		::System::Void CMIEMCPGBID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_CMIEMCPGBID_OFFSET))(this);
		}

		::System::Void CNIIKDGIMEP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IOABBMGCIOM_CNIIKDGIMEP_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOABBMGCIOM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
