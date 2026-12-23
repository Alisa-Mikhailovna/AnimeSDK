#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define PDDPHPDCGGB_IHFHCILPNIL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF1030)
#define PDDPHPDCGGB_IHFHCILPNIL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF1070)
#define PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF1040)
#define PDDPHPDCGGB_IHFHCILPNIL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF1140)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_CONTROLTYPE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PDDPHPDCGGB_IHFHCILPNIL_GET_NAME_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define PDDPHPDCGGB_IHFHCILPNIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF1150)

inline static constexpr unsigned int PDDPHPDCGGB_IHFHCILPNIL_TypeDefinitionIndex = 45986;

	struct alignas(8) PDDPHPDCGGB_IHFHCILPNIL
	{
		::System::Type* _ControlType_k__BackingField; // 0x10
		::System::Object* _Index_k__BackingField; // 0x18
		::System::String* _Name_k__BackingField; // 0x20
		::System::Void _ctor(::System::Type* a1, ::System::Object* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* get_ControlType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_GET_CONTROLTYPE_OFFSET))(this);
		}

		::System::Object* get_Index()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_GET_INDEX_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_GET_NAME_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::PDDPHPDCGGB_IHFHCILPNIL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PDDPHPDCGGB_IHFHCILPNIL))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDPHPDCGGB_IHFHCILPNIL_TOSTRING_OFFSET))(this);
		}

	};
