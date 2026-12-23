#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHLHDALAFMJ;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HIDKBHIBBCK_AJBPOOJGLAH_OFFSET UNITYSDK_OFFSET(0x177A7710)
#define HIDKBHIBBCK_CTOR_OFFSET UNITYSDK_OFFSET(0x177A7680)
#define HIDKBHIBBCK_GET_CANRECOVERHP_OFFSET UNITYSDK_OFFSET(0x177A7750)
#define HIDKBHIBBCK_GET_LEFTREROLLTIME_OFFSET UNITYSDK_OFFSET(0x177A7760)

inline static constexpr unsigned int HIDKBHIBBCK_TypeDefinitionIndex = 86018;

	class HIDKBHIBBCK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* ENJGOLLFMFH; // 0x10
		::System::Boolean _CanRecoverHP_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 _LeftRerollTime_k__BackingField; // 0x1C
		::System::Void _ctor(::MHLHDALAFMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHLHDALAFMJ*))((::PBYTE)hIl2Cpp + HIDKBHIBBCK_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* AJBPOOJGLAH()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKBHIBBCK_AJBPOOJGLAH_OFFSET))(this);
		}

		::System::Boolean get_CanRecoverHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKBHIBBCK_GET_CANRECOVERHP_OFFSET))(this);
		}

		::System::UInt32 get_LeftRerollTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKBHIBBCK_GET_LEFTREROLLTIME_OFFSET))(this);
		}

	};
