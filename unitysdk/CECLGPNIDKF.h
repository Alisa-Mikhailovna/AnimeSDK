#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define CECLGPNIDKF_CTOR_OFFSET UNITYSDK_OFFSET(0xF40F0)
#define CECLGPNIDKF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF41F0)
#define CECLGPNIDKF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xF41C0)
#define CECLGPNIDKF_EQUALS_OFFSET UNITYSDK_OFFSET(0xF4150)
#define CECLGPNIDKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF4140)
#define CECLGPNIDKF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDB07250)
#define CECLGPNIDKF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDB07210)
#define CECLGPNIDKF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF4120)
#define CECLGPNIDKF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF4110)

inline static constexpr unsigned int CECLGPNIDKF_TypeDefinitionIndex = 51712;

	struct alignas(8) CECLGPNIDKF
	{
		::UnityEngine::GameObject* PLAJENPLCNM; // 0x10
		::UnityEngine::Transform* ICGKFDEILKA; // 0x18
		::UnityEngine::Transform* OLCHHDKKPLI; // 0x20
		::System::Single IEHPFADHJFD; // 0x28
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + CECLGPNIDKF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECLGPNIDKF_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CECLGPNIDKF_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::CECLGPNIDKF a1, ::CECLGPNIDKF a2)
		{
			return ((::System::Boolean(*)(::CECLGPNIDKF, ::CECLGPNIDKF))((::PBYTE)hIl2Cpp + CECLGPNIDKF_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::CECLGPNIDKF a1, ::CECLGPNIDKF a2)
		{
			return ((::System::Boolean(*)(::CECLGPNIDKF, ::CECLGPNIDKF))((::PBYTE)hIl2Cpp + CECLGPNIDKF_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CECLGPNIDKF_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CECLGPNIDKF_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::CECLGPNIDKF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CECLGPNIDKF))((::PBYTE)hIl2Cpp + CECLGPNIDKF_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + CECLGPNIDKF_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4);
		}

	};
