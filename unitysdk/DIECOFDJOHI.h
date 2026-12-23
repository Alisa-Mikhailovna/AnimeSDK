#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKLPCAANEEC.h"

#define DIECOFDJOHI_CTOR_OFFSET UNITYSDK_OFFSET(0x109D8320)
#define DIECOFDJOHI_GET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x109D8300)
#define DIECOFDJOHI_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x109D82E0)
#define DIECOFDJOHI_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0x109D82C0)
#define DIECOFDJOHI_KNGFCFEKBOL_OFFSET UNITYSDK_OFFSET(0x109D8270)
#define DIECOFDJOHI_SET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x109D8310)
#define DIECOFDJOHI_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x109D82F0)
#define DIECOFDJOHI_SET_ISPASSED_OFFSET UNITYSDK_OFFSET(0x109D82D0)

inline static constexpr unsigned int DIECOFDJOHI_TypeDefinitionIndex = 86028;

	class DIECOFDJOHI : public ::OKLPCAANEEC
	{
	public:
		::System::Boolean _IsNewRecord_k__BackingField; // 0x10
		::System::Boolean _IsPassed_k__BackingField; // 0x11
		::System::Byte _padding0[0x2];
		::System::Int32 _FinishedNodeCount_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIECOFDJOHI_CTOR_OFFSET))(this);
		}

		::System::Boolean KNGFCFEKBOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIECOFDJOHI_KNGFCFEKBOL_OFFSET))(this);
		}

		::System::Boolean get_IsPassed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIECOFDJOHI_GET_ISPASSED_OFFSET))(this);
		}

		::System::Void set_IsPassed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIECOFDJOHI_SET_ISPASSED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsNewRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIECOFDJOHI_GET_ISNEWRECORD_OFFSET))(this);
		}

		::System::Void set_IsNewRecord(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIECOFDJOHI_SET_ISNEWRECORD_OFFSET))(this, a1);
		}

		::System::Int32 get_FinishedNodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIECOFDJOHI_GET_FINISHEDNODECOUNT_OFFSET))(this);
		}

		::System::Void set_FinishedNodeCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DIECOFDJOHI_SET_FINISHEDNODECOUNT_OFFSET))(this, a1);
		}

	};
