#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BODMMAAAOCE_AGFKMBIAHAH;
class HDLBCFBLGKN;
class PAFPMNHFBME;
namespace System { class String; }

#define BODMMAAAOCE_APKGDDHOEGH_OFFSET UNITYSDK_OFFSET(0xD13E920)
#define BODMMAAAOCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD13E9A0)
#define BODMMAAAOCE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD13E7A0)
#define BODMMAAAOCE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD13E880)
#define BODMMAAAOCE__ONBIND_OFFSET UNITYSDK_OFFSET(0xD13E450)
#define BODMMAAAOCE__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD13E6C0)
#define BODMMAAAOCE__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD13E750)

inline static constexpr unsigned int BODMMAAAOCE_TypeDefinitionIndex = 75665;

	class BODMMAAAOCE : public ::FMPCODLIOLG
	{
	public:
		::PAFPMNHFBME* PIKMMMMFNJK; // 0x68
		::BODMMAAAOCE_AGFKMBIAHAH* ALLFDHFKBKD; // 0x70
		::HDLBCFBLGKN* AFOIAANLENO; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODMMAAAOCE_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODMMAAAOCE__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BODMMAAAOCE__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODMMAAAOCE__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::BODMMAAAOCE_AGFKMBIAHAH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BODMMAAAOCE_AGFKMBIAHAH*))((::PBYTE)hIl2Cpp + BODMMAAAOCE_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Boolean APKGDDHOEGH(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BODMMAAAOCE_APKGDDHOEGH_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODMMAAAOCE_KANMCJHEFJJ_OFFSET))(this);
		}

	};
