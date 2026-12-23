#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Object; }

#define HABEDNLIHNI_CTOR_OFFSET UNITYSDK_OFFSET(0x17620380)
#define HABEDNLIHNI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x17620040)
#define HABEDNLIHNI_KJDLHCIDNFI_OFFSET UNITYSDK_OFFSET(0x1761FF60)
#define HABEDNLIHNI_KOGABNKMPAP_OFFSET UNITYSDK_OFFSET(0x17620330)
#define HABEDNLIHNI_START_OFFSET UNITYSDK_OFFSET(0x1761FFA0)
#define HABEDNLIHNI_STOP_OFFSET UNITYSDK_OFFSET(0x17620200)

inline static constexpr unsigned int HABEDNLIHNI_TypeDefinitionIndex = 86089;

	class HABEDNLIHNI : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* JMFIBALMEIG; // 0x10
		::System::Boolean HKOPHLNFBIO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABEDNLIHNI_CTOR_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* KJDLHCIDNFI()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HABEDNLIHNI_KJDLHCIDNFI_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABEDNLIHNI_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABEDNLIHNI_STOP_OFFSET))(this);
		}

		::System::Void KOGABNKMPAP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HABEDNLIHNI_KOGABNKMPAP_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABEDNLIHNI_KANMCJHEFJJ_OFFSET))(this);
		}

	};
