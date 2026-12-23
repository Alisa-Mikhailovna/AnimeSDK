#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG { template <typename T> class PoolList_1; }

#define JBPDHHAHKJP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBCC700)
#define JBPDHHAHKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCC830)
#define JBPDHHAHKJP_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EBCC760)
#define JBPDHHAHKJP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBCC7F0)

inline static constexpr unsigned int JBPDHHAHKJP_TypeDefinitionIndex = 44976;

	class JBPDHHAHKJP : public ::System::Object
	{
	public:
		::RPG::PoolList_1<::System::Int32>* IDFAGECBIOP; // 0x10
		::System::Boolean FLFCNGBOCEK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPDHHAHKJP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPDHHAHKJP_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPDHHAHKJP_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPDHHAHKJP_ONRECYCLE_OFFSET))(this);
		}

	};
