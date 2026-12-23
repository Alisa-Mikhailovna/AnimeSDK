#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace System { class Object; }
namespace UnityEngine { class Animation; }

#define EILEBPOKAND_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16ECDEF0)
#define EILEBPOKAND_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16ECDFE0)
#define EILEBPOKAND_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECE0B0)
#define EILEBPOKAND_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0x16ECDC40)
#define EILEBPOKAND_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x16ECDCC0)
#define EILEBPOKAND_LGAKMADLGFF_OFFSET UNITYSDK_OFFSET(0x16ECDDD0)
#define EILEBPOKAND_LJLAKGCEBLE_OFFSET UNITYSDK_OFFSET(0x16ECDE60)
#define EILEBPOKAND__ONBIND_OFFSET UNITYSDK_OFFSET(0x16ECDAC0)
#define EILEBPOKAND__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16ECDB60)

inline static constexpr unsigned int EILEBPOKAND_TypeDefinitionIndex = 75082;

	class EILEBPOKAND : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
		::System::Boolean AKBPNMEFGAO; // 0x70
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* CJONLJJPLJM; // 0x0
		// static const ::System::String* JHNBEJJJLCO; // 0x0
		// static const ::System::String* NGMDDBJNPNC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JJBGNJFCHPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EILEBPOKAND_JJBGNJFCHPL_OFFSET))(this, a1);
		}

		::System::Void JHJODHHJLAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND_JHJODHHJLAK_OFFSET))(this);
		}

		::System::Void LGAKMADLGFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND_LGAKMADLGFF_OFFSET))(this);
		}

		::System::Void LJLAKGCEBLE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EILEBPOKAND_LJLAKGCEBLE_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILEBPOKAND_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
