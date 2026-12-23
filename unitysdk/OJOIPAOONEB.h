#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/OJOIPAOONEB_DiffState.h"
namespace RPG::Client { class ActivityElationAvatarData; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define OJOIPAOONEB_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCFBD390)
#define OJOIPAOONEB_CKCNHDOJHOO_OFFSET UNITYSDK_OFFSET(0xCFBD4A0)
#define OJOIPAOONEB_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBDA00)
#define OJOIPAOONEB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xCFBD510)
#define OJOIPAOONEB_FGAIMHMHNPI_OFFSET UNITYSDK_OFFSET(0xCFBD8C0)
#define OJOIPAOONEB_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCFBD9C0)
#define OJOIPAOONEB_GET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xCFBD9A0)
#define OJOIPAOONEB_HGLBOMOJOEA_OFFSET UNITYSDK_OFFSET(0xCFBD400)
#define OJOIPAOONEB_HGOGGOKJNDB_OFFSET UNITYSDK_OFFSET(0xCFBD320)
#define OJOIPAOONEB_KBCJLOGHIAP_OFFSET UNITYSDK_OFFSET(0xCFBD6A0)
#define OJOIPAOONEB_LLFKDNEKBGF_OFFSET UNITYSDK_OFFSET(0xCFBD7C0)
#define OJOIPAOONEB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCFBCF80)
#define OJOIPAOONEB_SET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xCFBD9B0)
#define OJOIPAOONEB__ONBIND_OFFSET UNITYSDK_OFFSET(0xCFBCDC0)
#define OJOIPAOONEB__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCFBD870)
#define OJOIPAOONEB__ONTICK_OFFSET UNITYSDK_OFFSET(0xCFBD6F0)

inline static constexpr unsigned int OJOIPAOONEB_TypeDefinitionIndex = 74558;

	class OJOIPAOONEB : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x68
		::System::Action_1<::System::UInt32>* APCDJBLBEAF; // 0x70
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
		::UnityEngine::UI::Text* CPCCPIKCBAP; // 0x80
		::System::Single HIIGOGNOKGD; // 0x88
		::System::Boolean _IsDisabled_k__BackingField; // 0x8C
		::System::Byte _padding0[0x3];
		::OJOIPAOONEB_DiffState IBPABMILPAC; // 0x90
		::System::UInt32 DFOMMCJLMMO; // 0x94
		::System::UInt32 OFEEMOCGHCA; // 0x98
		// static const ::System::Object FIBPFFLOLFE; // 0x0
		// static const ::System::String* OHHFEDFJJNO; // 0x0
		// static const ::System::String* MLIGEPPKHNN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::Client::ActivityElationAvatarData* a1, ::System::UInt32 a2, ::System::Action_1<::System::UInt32>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityElationAvatarData*, ::System::UInt32, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + OJOIPAOONEB_NKPPGDENJAE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HGLBOMOJOEA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OJOIPAOONEB_HGLBOMOJOEA_OFFSET))(this, a1);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Boolean KBCJLOGHIAP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_KBCJLOGHIAP_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJOIPAOONEB__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB__ONDISPOSE_OFFSET))(this);
		}

		::System::Void HGOGGOKJNDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_HGOGGOKJNDB_OFFSET))(this);
		}

		::System::Void CKCNHDOJHOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_CKCNHDOJHOO_OFFSET))(this);
		}

		::System::Void LLFKDNEKBGF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJOIPAOONEB_LLFKDNEKBGF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OJOIPAOONEB_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void FGAIMHMHNPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_FGAIMHMHNPI_OFFSET))(this);
		}

		::System::Boolean get_IsDisabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_GET_ISDISABLED_OFFSET))(this);
		}

		::System::Void set_IsDisabled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJOIPAOONEB_SET_ISDISABLED_OFFSET))(this, a1);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOIPAOONEB_GET_HASTICK_OFFSET))(this);
		}

	};
