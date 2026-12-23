#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define IJJDKGOCBJG_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define IJJDKGOCBJG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11520)
#define IJJDKGOCBJG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x114F0)
#define IJJDKGOCBJG_EQUALS_OFFSET UNITYSDK_OFFSET(0x11480)
#define IJJDKGOCBJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x11470)
#define IJJDKGOCBJG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBE07880)
#define IJJDKGOCBJG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBE07840)
#define IJJDKGOCBJG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x11450)
#define IJJDKGOCBJG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11440)

inline static constexpr unsigned int IJJDKGOCBJG_TypeDefinitionIndex = 51722;

	struct alignas(8) IJJDKGOCBJG
	{
		::UnityEngine::GameObject* PLAJENPLCNM; // 0x10
		::UnityEngine::Animation* IJPHJEDPHGN; // 0x18
		::System::String* OBKONNDLKDL; // 0x20
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Animation* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::IJJDKGOCBJG a1, ::IJJDKGOCBJG a2)
		{
			return ((::System::Boolean(*)(::IJJDKGOCBJG, ::IJJDKGOCBJG))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::IJJDKGOCBJG a1, ::IJJDKGOCBJG a2)
		{
			return ((::System::Boolean(*)(::IJJDKGOCBJG, ::IJJDKGOCBJG))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::IJJDKGOCBJG a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IJJDKGOCBJG))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::GameObject* a1, ::UnityEngine::Animation* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IJJDKGOCBJG_DECONSTRUCT_OFFSET))(this, a1, a2, a3);
		}

	};
