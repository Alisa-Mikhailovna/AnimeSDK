#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define IFJKKBDDIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1A660)
#define IFJKKBDDIGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A1A610)
#define IFJKKBDDIGE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17A1A5F0)
#define IFJKKBDDIGE_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17A1A600)

inline static constexpr unsigned int IFJKKBDDIGE_TypeDefinitionIndex = 88046;

	class IFJKKBDDIGE : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsActive_k__BackingField; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJKKBDDIGE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsActive()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJKKBDDIGE_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_IsActive(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IFJKKBDDIGE_SET_ISACTIVE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJKKBDDIGE_DISPOSE_OFFSET))(this);
		}

	};
