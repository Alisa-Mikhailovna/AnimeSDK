#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LBMMLEBACJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF590)
#define LBMMLEBACJL_GET_LEFTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF540)
#define LBMMLEBACJL_GET_RESULTID_OFFSET UNITYSDK_OFFSET(0xC5DF580)
#define LBMMLEBACJL_GET_RIGHTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF560)
#define LBMMLEBACJL_JHJPGFKDGGP_OFFSET UNITYSDK_OFFSET(0xC5DF5A0)
#define LBMMLEBACJL_SET_LEFTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF550)
#define LBMMLEBACJL_SET_RIGHTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF570)

inline static constexpr unsigned int LBMMLEBACJL_TypeDefinitionIndex = 87661;

	class LBMMLEBACJL : public ::System::Object
	{
	public:
		::System::UInt32 _LeftBangbooID_k__BackingField; // 0x10
		::System::UInt32 _RightBangbooID_k__BackingField; // 0x14
		::System::UInt32 _ResultID_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LBMMLEBACJL_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_LeftBangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMMLEBACJL_GET_LEFTBANGBOOID_OFFSET))(this);
		}

		::System::Void set_LeftBangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LBMMLEBACJL_SET_LEFTBANGBOOID_OFFSET))(this, a1);
		}

		::System::UInt32 get_RightBangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMMLEBACJL_GET_RIGHTBANGBOOID_OFFSET))(this);
		}

		::System::Void set_RightBangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LBMMLEBACJL_SET_RIGHTBANGBOOID_OFFSET))(this, a1);
		}

		::System::UInt32 get_ResultID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMMLEBACJL_GET_RESULTID_OFFSET))(this);
		}

		::System::Void JHJPGFKDGGP(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LBMMLEBACJL_JHJPGFKDGGP_OFFSET))(this, a1, a2, a3);
		}

	};
