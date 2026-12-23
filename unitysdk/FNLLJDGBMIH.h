#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOEEDDAPIK.h"
#include "unitysdk/IGKFNIEJGLM.h"
class GAHPNAEGACM;
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define FNLLJDGBMIH_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x172EAE80)
#define FNLLJDGBMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x172EAF70)
#define FNLLJDGBMIH_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0x172EAC30)
#define FNLLJDGBMIH_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x172EA990)
#define FNLLJDGBMIH_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0x172EAD90)
#define FNLLJDGBMIH_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x172EA8E0)
#define FNLLJDGBMIH_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0x172EAE00)
#define FNLLJDGBMIH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x172EAA10)
#define FNLLJDGBMIH_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0x172EAA70)
#define FNLLJDGBMIH__ONBIND_OFFSET UNITYSDK_OFFSET(0x172EA7E0)
#define FNLLJDGBMIH__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x172EA890)

inline static constexpr unsigned int FNLLJDGBMIH_TypeDefinitionIndex = 74447;

	class FNLLJDGBMIH : public ::CAOEEDDAPIK
	{
	public:
		::UnityEngine::Animation* JPHOOFFIAAH; // 0xE8
		::System::String* DIDHOFMKIFH; // 0xF0
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* KDODNCFEJFD; // 0x0
		// static const ::System::String* NMHICHPNEHN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_DOEDECKEMEF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void JPIABGPFEGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_JPIABGPFEGD_OFFSET))(this);
		}

		::System::Void KBGNFAKDHEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLLJDGBMIH_KBGNFAKDHEH_OFFSET))(this);
		}

	};
