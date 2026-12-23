#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MFFOAHKGEGD;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define PLFIICOPBHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD45A1B0)
#define PLFIICOPBHC_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xD45A1A0)
#define PLFIICOPBHC_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD45A190)

inline static constexpr unsigned int PLFIICOPBHC_TypeDefinitionIndex = 86867;

	class PLFIICOPBHC : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HintLackEquip_k__BackingField; // 0x18
		::System::Void _ctor(::MFFOAHKGEGD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFFOAHKGEGD*))((::PBYTE)hIl2Cpp + PLFIICOPBHC_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFIICOPBHC_GET_ICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HintLackEquip()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFIICOPBHC_GET_HINTLACKEQUIP_OFFSET))(this);
		}

	};
