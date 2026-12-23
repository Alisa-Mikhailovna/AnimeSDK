#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define ICIMFKPDDMD_NIMOMLGAEID_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1793F010)
#define ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET UNITYSDK_OFFSET(0x1793F000)
#define ICIMFKPDDMD_NIMOMLGAEID_GET_ENABLECAPACITYLIMIT_OFFSET UNITYSDK_OFFSET(0x1793F030)
#define ICIMFKPDDMD_NIMOMLGAEID_GET_MAXRETAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1793F050)
#define ICIMFKPDDMD_NIMOMLGAEID_SET_ENABLECAPACITYLIMIT_OFFSET UNITYSDK_OFFSET(0x1793F040)
#define ICIMFKPDDMD_NIMOMLGAEID_SET_MAXRETAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1793F060)

inline static constexpr unsigned int ICIMFKPDDMD_NIMOMLGAEID_TypeDefinitionIndex = 74372;

	class ICIMFKPDDMD_NIMOMLGAEID : public ::System::Object
	{
	public:
		::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
		::System::Object* JPHGPKBOHPE; // 0x18
		::System::Boolean HNOBLPHCDBN; // 0x20
		::System::Boolean _EnableCapacityLimit_k__BackingField; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 _MaxRetainedCount_k__BackingField; // 0x24
		::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Object*))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _ctor_1(::System::Boolean a1, ::UnityEngine::Transform* a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::System::Object*))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_CTOR_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean get_EnableCapacityLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_GET_ENABLECAPACITYLIMIT_OFFSET))(this);
		}

		::System::Void set_EnableCapacityLimit(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_SET_ENABLECAPACITYLIMIT_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxRetainedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_GET_MAXRETAINEDCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxRetainedCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NIMOMLGAEID_SET_MAXRETAINEDCOUNT_OFFSET))(this, a1);
		}

	};
