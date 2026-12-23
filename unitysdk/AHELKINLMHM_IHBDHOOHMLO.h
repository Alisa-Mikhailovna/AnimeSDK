#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AHELKINLMHM_IHBDHOOHMLO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF586780)
#define AHELKINLMHM_IHBDHOOHMLO_CTOR_OFFSET UNITYSDK_OFFSET(0xF586890)
#define AHELKINLMHM_IHBDHOOHMLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF586810)
#define AHELKINLMHM_IHBDHOOHMLO_GET_PLACEDAVATARBASEIDS_OFFSET UNITYSDK_OFFSET(0xF586880)

inline static constexpr unsigned int AHELKINLMHM_IHBDHOOHMLO_TypeDefinitionIndex = 70689;

	class AHELKINLMHM_IHBDHOOHMLO : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _PlacedAvatarBaseIDs_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHELKINLMHM_IHBDHOOHMLO_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHELKINLMHM_IHBDHOOHMLO_CLEAR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHELKINLMHM_IHBDHOOHMLO_DISPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_PlacedAvatarBaseIDs()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHELKINLMHM_IHBDHOOHMLO_GET_PLACEDAVATARBASEIDS_OFFSET))(this);
		}

	};
