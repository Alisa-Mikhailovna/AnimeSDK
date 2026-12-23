#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace UnityEngine { class Object; }

#define PDDPHPDCGGB_CDOCBCOFMBC_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define PDDPHPDCGGB_CDOCBCOFMBC_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PDDPHPDCGGB_CDOCBCOFMBC_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D40)

inline static constexpr unsigned int PDDPHPDCGGB_CDOCBCOFMBC_TypeDefinitionIndex = 45987;

	struct alignas(8) PDDPHPDCGGB_CDOCBCOFMBC
	{
		::System::Object* _Owner_k__BackingField; // 0x10
		::UnityEngine::Object* _Value_k__BackingField; // 0x18
		::System::Void _ctor(::System::Object* a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_CDOCBCOFMBC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Object* get_Owner()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_CDOCBCOFMBC_GET_OWNER_OFFSET))(this);
		}

		::UnityEngine::Object* get_Value()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_CDOCBCOFMBC_GET_VALUE_OFFSET))(this);
		}

	};
