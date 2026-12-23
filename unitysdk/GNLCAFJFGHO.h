#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNLCAFJFGHO_CTOR_OFFSET UNITYSDK_OFFSET(0x175BB5A0)
#define GNLCAFJFGHO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x175BB590)
#define GNLCAFJFGHO_GET_ID_OFFSET UNITYSDK_OFFSET(0x175BB570)
#define GNLCAFJFGHO_GET_STAR_OFFSET UNITYSDK_OFFSET(0x175BB580)

inline static constexpr unsigned int GNLCAFJFGHO_TypeDefinitionIndex = 87924;

	class GNLCAFJFGHO : public ::System::Object
	{
	public:
		::System::UInt32 _ID_k__BackingField; // 0x10
		::System::Int32 _Count_k__BackingField; // 0x14
		::System::UInt32 _Star_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GNLCAFJFGHO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLCAFJFGHO_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLCAFJFGHO_GET_STAR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLCAFJFGHO_GET_COUNT_OFFSET))(this);
		}

	};
