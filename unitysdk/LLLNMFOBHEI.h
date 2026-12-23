#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LLLNMFOBHEI_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define LLLNMFOBHEI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)
#define LLLNMFOBHEI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x21FA0)
#define LLLNMFOBHEI_EQUALS_OFFSET UNITYSDK_OFFSET(0x21F30)
#define LLLNMFOBHEI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21F20)
#define LLLNMFOBHEI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC77DE00)
#define LLLNMFOBHEI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC77DDD0)
#define LLLNMFOBHEI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x21D90)
#define LLLNMFOBHEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21D80)

inline static constexpr unsigned int LLLNMFOBHEI_TypeDefinitionIndex = 51726;

	struct alignas(8) LLLNMFOBHEI
	{
		::UnityEngine::GameObject* PLAJENPLCNM; // 0x10
		::UnityEngine::Transform* MCLLALGABAB; // 0x18
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::LLLNMFOBHEI a1, ::LLLNMFOBHEI a2)
		{
			return ((::System::Boolean(*)(::LLLNMFOBHEI, ::LLLNMFOBHEI))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::LLLNMFOBHEI a1, ::LLLNMFOBHEI a2)
		{
			return ((::System::Boolean(*)(::LLLNMFOBHEI, ::LLLNMFOBHEI))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::LLLNMFOBHEI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLLNMFOBHEI))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LLLNMFOBHEI_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
