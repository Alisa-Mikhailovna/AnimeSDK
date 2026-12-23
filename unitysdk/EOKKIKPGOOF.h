#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOKKIKPGOOF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA6A70)
#define EOKKIKPGOOF_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16FA6A30)
#define EOKKIKPGOOF_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x16FA6A50)
#define EOKKIKPGOOF_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x16FA6A40)
#define EOKKIKPGOOF_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0x16FA6AD0)
#define EOKKIKPGOOF_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0x16FA6A80)
#define EOKKIKPGOOF_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x16FA6A60)

inline static constexpr unsigned int EOKKIKPGOOF_TypeDefinitionIndex = 87706;

	class EOKKIKPGOOF : public ::System::Object
	{
	public:
		::System::UInt32 _PerformanceID_k__BackingField; // 0x10
		::System::Boolean _IsRead_k__BackingField; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 _GroupID_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_GroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_GET_GROUPID_OFFSET))(this);
		}

		::System::UInt32 get_PerformanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_GET_PERFORMANCEID_OFFSET))(this);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_GET_ISREAD_OFFSET))(this);
		}

		::System::Void set_IsRead(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_SET_ISREAD_OFFSET))(this, a1);
		}

		::System::Void OIGDABFJCHJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_OIGDABFJCHJ_OFFSET))(this, a1);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKIKPGOOF_ICKFDCLGKBM_OFFSET))(this);
		}

	};
