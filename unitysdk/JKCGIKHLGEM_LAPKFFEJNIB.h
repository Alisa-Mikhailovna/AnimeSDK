#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JKCGIKHLGEM_LAPKFFEJNIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1288F0)
#define JKCGIKHLGEM_LAPKFFEJNIB_GETARRAY_OFFSET UNITYSDK_OFFSET(0xC128900)
#define JKCGIKHLGEM_LAPKFFEJNIB_RETURNARRAY_OFFSET UNITYSDK_OFFSET(0xC128A00)

inline static constexpr unsigned int JKCGIKHLGEM_LAPKFFEJNIB_TypeDefinitionIndex = 72558;

	class JKCGIKHLGEM_LAPKFFEJNIB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCGIKHLGEM_LAPKFFEJNIB_CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetArray(::System::Int32 a1)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKCGIKHLGEM_LAPKFFEJNIB_GETARRAY_OFFSET))(this, a1);
		}

		::System::Void ReturnArray(::Il2CppArray<::System::Byte>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKCGIKHLGEM_LAPKFFEJNIB_RETURNARRAY_OFFSET))(this, a1);
		}

	};
