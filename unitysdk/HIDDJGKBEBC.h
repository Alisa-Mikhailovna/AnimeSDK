#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define HIDDJGKBEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x177A3520)
#define HIDDJGKBEBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177A3580)
#define HIDDJGKBEBC_GET_DESC_OFFSET UNITYSDK_OFFSET(0x177A3510)
#define HIDDJGKBEBC_GET_ICON_OFFSET UNITYSDK_OFFSET(0x177A3500)

inline static constexpr unsigned int HIDDJGKBEBC_TypeDefinitionIndex = 84280;

	class HIDDJGKBEBC : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _Desc_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _Icon_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HIDDJGKBEBC_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::String*>* get_Icon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDDJGKBEBC_GET_ICON_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_Desc()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDDJGKBEBC_GET_DESC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDDJGKBEBC_DISPOSE_OFFSET))(this);
		}

	};
