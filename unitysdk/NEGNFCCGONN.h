#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG { template <typename T> class PoolHashSet_1; }

#define NEGNFCCGONN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E96A080)
#define NEGNFCCGONN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96A220)
#define NEGNFCCGONN_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E96A100)
#define NEGNFCCGONN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E96A1E0)

inline static constexpr unsigned int NEGNFCCGONN_TypeDefinitionIndex = 45139;

	class NEGNFCCGONN : public ::System::Object
	{
	public:
		::RPG::PoolHashSet_1<::System::Int32>* CFBAAMFMIJE; // 0x10
		::RPG::PoolHashSet_1<::System::Int32>* JDBNDOAKIDC; // 0x18
		::System::Boolean DHGJDNMJBMF; // 0x20
		::System::Boolean IPKICAFDKEP; // 0x21
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGNFCCGONN_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGNFCCGONN_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGNFCCGONN_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGNFCCGONN_ONRECYCLE_OFFSET))(this);
		}

	};
