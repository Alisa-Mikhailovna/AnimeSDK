#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNNJAKEGHEO;
namespace R3 { template <typename T> class Observable_1; }

#define BNNJAKEGHEO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD1320D0)
#define BNNJAKEGHEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD132270)
#define BNNJAKEGHEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD132280)
#define BNNJAKEGHEO_GET_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xD1320B0)
#define BNNJAKEGHEO_SET_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xD1320C0)

inline static constexpr unsigned int BNNJAKEGHEO_TypeDefinitionIndex = 86581;

	class BNNJAKEGHEO : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsAchieved_k__BackingField; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJAKEGHEO_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsAchieved()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJAKEGHEO_GET_ISACHIEVED_OFFSET))(this);
		}

		::System::Void set_IsAchieved(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BNNJAKEGHEO_SET_ISACHIEVED_OFFSET))(this, a1);
		}

		static ::BNNJAKEGHEO* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::BNNJAKEGHEO*(*)(::System::UInt32, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BNNJAKEGHEO_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJAKEGHEO_DISPOSE_OFFSET))(this);
		}

	};
