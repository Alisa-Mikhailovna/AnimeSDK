#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define GBFNGDMCCNG_CTOR_OFFSET UNITYSDK_OFFSET(0x173C53C0)
#define GBFNGDMCCNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C5370)
#define GBFNGDMCCNG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x173C5350)
#define GBFNGDMCCNG_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173814A0)
#define GBFNGDMCCNG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x173C5360)
#define GBFNGDMCCNG_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173814B0)

inline static constexpr unsigned int GBFNGDMCCNG_TypeDefinitionIndex = 87979;

	class GBFNGDMCCNG : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsActive_k__BackingField; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 _LevelID_k__BackingField; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_SET_LEVELID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsActive()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_IsActive(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_SET_ISACTIVE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFNGDMCCNG_DISPOSE_OFFSET))(this);
		}

	};
