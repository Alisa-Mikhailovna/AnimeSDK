#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKPAHEBOCFF.h"

#define CAFCDHBGLIL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5283A0)
#define CAFCDHBGLIL_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xD528390)

inline static constexpr unsigned int CAFCDHBGLIL_TypeDefinitionIndex = 82709;

	class CAFCDHBGLIL : public ::FKPAHEBOCFF
	{
	public:
		::System::Single _Percent_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Single))((::PBYTE)hIl2Cpp + CAFCDHBGLIL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Single get_Percent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFCDHBGLIL_GET_PERCENT_OFFSET))(this);
		}

	};
