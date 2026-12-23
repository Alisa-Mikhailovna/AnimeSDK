#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KANAGLAENIO;
namespace RPG { template <typename T> class PoolList_1; }

#define DMDIHKEBDJJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA623B0)
#define DMDIHKEBDJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62590)
#define DMDIHKEBDJJ_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA62440)
#define DMDIHKEBDJJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA62550)

inline static constexpr unsigned int DMDIHKEBDJJ_TypeDefinitionIndex = 45207;

	class DMDIHKEBDJJ : public ::System::Object
	{
	public:
		::RPG::PoolList_1<::System::UInt32>* OALMIOJOEAB; // 0x10
		::RPG::PoolList_1<::System::UInt32>* LJKPKIBFJJD; // 0x18
		::KANAGLAENIO* LCAHACFMHGK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDIHKEBDJJ_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDIHKEBDJJ_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDIHKEBDJJ_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDIHKEBDJJ_ONRECYCLE_OFFSET))(this);
		}

	};
