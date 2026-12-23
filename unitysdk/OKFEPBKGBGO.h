#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOEEDDAPIK.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CAOEEDDAPIK_EKKMCPGLFAL;
class GAHPNAEGACM;
namespace RPG::GameCore { class LevelTurnLimitChange; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Text; }

#define OKFEPBKGBGO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCFC6160)
#define OKFEPBKGBGO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCFC63E0)
#define OKFEPBKGBGO_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCFC5E60)
#define OKFEPBKGBGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC6620)
#define OKFEPBKGBGO_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0xCFC5A70)
#define OKFEPBKGBGO_FLFHNAPIDJD_OFFSET UNITYSDK_OFFSET(0xCFC5F50)
#define OKFEPBKGBGO_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xCFC5700)
#define OKFEPBKGBGO_JKDKFHAPNBJ_OFFSET UNITYSDK_OFFSET(0xCFC5C80)
#define OKFEPBKGBGO_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0xCFC5D20)
#define OKFEPBKGBGO_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCFC5620)
#define OKFEPBKGBGO_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0xCFC5DE0)
#define OKFEPBKGBGO_KMIEEJEHMIC_OFFSET UNITYSDK_OFFSET(0xCFC5D70)
#define OKFEPBKGBGO_LJEJDOBCBAM_OFFSET UNITYSDK_OFFSET(0xCFC6010)
#define OKFEPBKGBGO_LKOLIIDIBKI_OFFSET UNITYSDK_OFFSET(0xCFC5BD0)
#define OKFEPBKGBGO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCFC5810)
#define OKFEPBKGBGO_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xCFC58B0)
#define OKFEPBKGBGO__ONBIND_OFFSET UNITYSDK_OFFSET(0xCFC53B0)
#define OKFEPBKGBGO__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCFC5780)
#define OKFEPBKGBGO__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCFC54F0)
#define OKFEPBKGBGO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCFC55A0)

inline static constexpr unsigned int OKFEPBKGBGO_TypeDefinitionIndex = 74454;

	class OKFEPBKGBGO : public ::CAOEEDDAPIK
	{
	public:
		::UnityEngine::UI::Text* NKNOHHKCBEG; // 0xE8
		::System::String* DIDHOFMKIFH; // 0xF0
		::CAOEEDDAPIK_EKKMCPGLFAL* APPIHABBCGK; // 0xF8
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x100
		::System::Int32 CNICLEDFLFF; // 0x108
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* JLGFFHBGCLL; // 0x0
		// static const ::System::String* LADCKPBPCCL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + OKFEPBKGBGO__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void LKOLIIDIBKI(::RPG::GameCore::LevelTurnLimitChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelTurnLimitChange*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_LKOLIIDIBKI_OFFSET))(this, a1);
		}

		::System::Void KMIEEJEHMIC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_KMIEEJEHMIC_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_DOEDECKEMEF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void JKDKFHAPNBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_JKDKFHAPNBJ_OFFSET))(this);
		}

		::System::Void JPIABGPFEGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_JPIABGPFEGD_OFFSET))(this);
		}

		::System::Void KBGNFAKDHEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_KBGNFAKDHEH_OFFSET))(this);
		}

		::System::Void FLFHNAPIDJD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_FLFHNAPIDJD_OFFSET))(this, a1);
		}

		::System::Void LJEJDOBCBAM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_LJEJDOBCBAM_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFEPBKGBGO_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
