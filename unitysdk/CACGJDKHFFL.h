#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define CACGJDKHFFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5207A0)
#define CACGJDKHFFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD520750)
#define CACGJDKHFFL_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xD520730)
#define CACGJDKHFFL_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xD520740)

inline static constexpr unsigned int CACGJDKHFFL_TypeDefinitionIndex = 88092;

	class CACGJDKHFFL : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* _Amount_k__BackingField; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACGJDKHFFL_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_Amount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACGJDKHFFL_GET_AMOUNT_OFFSET))(this);
		}

		::System::Void set_Amount(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CACGJDKHFFL_SET_AMOUNT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACGJDKHFFL_DISPOSE_OFFSET))(this);
		}

	};
