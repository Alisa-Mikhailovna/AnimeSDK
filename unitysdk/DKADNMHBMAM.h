#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOEEDDAPIK.h"
#include "unitysdk/IGKFNIEJGLM.h"
class GAHPNAEGACM;
namespace RPG::GameCore { class LevelTurnLimitChange; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Text; }

#define DKADNMHBMAM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x110455E0)
#define DKADNMHBMAM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x11045820)
#define DKADNMHBMAM_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x11045430)
#define DKADNMHBMAM_CTOR_OFFSET UNITYSDK_OFFSET(0x11045A20)
#define DKADNMHBMAM_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0x11044FB0)
#define DKADNMHBMAM_FLFHNAPIDJD_OFFSET UNITYSDK_OFFSET(0x11045520)
#define DKADNMHBMAM_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x11044D10)
#define DKADNMHBMAM_JKDKFHAPNBJ_OFFSET UNITYSDK_OFFSET(0x11045250)
#define DKADNMHBMAM_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0x11045320)
#define DKADNMHBMAM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x11044C30)
#define DKADNMHBMAM_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0x110453B0)
#define DKADNMHBMAM_LKOLIIDIBKI_OFFSET UNITYSDK_OFFSET(0x11045160)
#define DKADNMHBMAM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11044D90)
#define DKADNMHBMAM_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0x11044DF0)
#define DKADNMHBMAM__ONBIND_OFFSET UNITYSDK_OFFSET(0x110449F0)
#define DKADNMHBMAM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x11044BE0)

inline static constexpr unsigned int DKADNMHBMAM_TypeDefinitionIndex = 74486;

	class DKADNMHBMAM : public ::CAOEEDDAPIK
	{
	public:
		::UnityEngine::UI::Text* OCEEDFPJEOK; // 0xE8
		::UnityEngine::Animation* JPHOOFFIAAH; // 0xF0
		::UnityEngine::UI::Text* LALMKOAFHGI; // 0xF8
		::System::String* DIDHOFMKIFH; // 0x100
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* JLGFFHBGCLL; // 0x0
		// static const ::System::String* JKKLHPGLHOI; // 0x0
		// static const ::System::String* LADCKPBPCCL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKADNMHBMAM_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + DKADNMHBMAM_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + DKADNMHBMAM_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void LKOLIIDIBKI(::RPG::GameCore::LevelTurnLimitChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelTurnLimitChange*))((::PBYTE)hIl2Cpp + DKADNMHBMAM_LKOLIIDIBKI_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + DKADNMHBMAM_DOEDECKEMEF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKADNMHBMAM_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void JKDKFHAPNBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_JKDKFHAPNBJ_OFFSET))(this);
		}

		::System::Void JPIABGPFEGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_JPIABGPFEGD_OFFSET))(this);
		}

		::System::Void KBGNFAKDHEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_KBGNFAKDHEH_OFFSET))(this);
		}

		::System::Void FLFHNAPIDJD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DKADNMHBMAM_FLFHNAPIDJD_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKADNMHBMAM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
