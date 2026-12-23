#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace RPG::Client { class ScheduleData; }
namespace System { class Object; }

#define CCDCDHHJDGI_AAJPNLLOOFL_OFFSET UNITYSDK_OFFSET(0xD7E28B0)
#define CCDCDHHJDGI_CIGOGPAFNJE_OFFSET UNITYSDK_OFFSET(0xD7E3230)
#define CCDCDHHJDGI_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E3310)
#define CCDCDHHJDGI_FJJKFCPFNGH_OFFSET UNITYSDK_OFFSET(0xD7E30F0)
#define CCDCDHHJDGI_GPGLBBIBIPA_OFFSET UNITYSDK_OFFSET(0xD7E31E0)
#define CCDCDHHJDGI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD7E2990)
#define CCDCDHHJDGI_KJDLHCIDNFI_OFFSET UNITYSDK_OFFSET(0xD7E2870)
#define CCDCDHHJDGI_KOGABNKMPAP_OFFSET UNITYSDK_OFFSET(0xD7E3190)
#define CCDCDHHJDGI_START_OFFSET UNITYSDK_OFFSET(0xD7E28F0)
#define CCDCDHHJDGI_STOP_OFFSET UNITYSDK_OFFSET(0xD7E2F20)

inline static constexpr unsigned int CCDCDHHJDGI_TypeDefinitionIndex = 87900;

	class CCDCDHHJDGI : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* JMFIBALMEIG; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* HGPJDDJBEBE; // 0x18
		::System::Int32 MCKIMGPABDG; // 0x20
		::System::Boolean HKOPHLNFBIO; // 0x24
		// static const ::System::String* FNABAOPJLII; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_CTOR_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* KJDLHCIDNFI()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_KJDLHCIDNFI_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* AAJPNLLOOFL()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_AAJPNLLOOFL_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_STOP_OFFSET))(this);
		}

		::System::Void KOGABNKMPAP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_KOGABNKMPAP_OFFSET))(this, a1);
		}

		::System::Void GPGLBBIBIPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_GPGLBBIBIPA_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void FJJKFCPFNGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDCDHHJDGI_FJJKFCPFNGH_OFFSET))(this);
		}

		static ::RPG::Client::ScheduleData* CIGOGPAFNJE()
		{
			return ((::RPG::Client::ScheduleData*(*)())((::PBYTE)hIl2Cpp + CCDCDHHJDGI_CIGOGPAFNJE_OFFSET))();
		}

	};
