#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class QuadricBezier; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define LALBLAEPFPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8C0)
#define LALBLAEPFPD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x1EB10)
#define LALBLAEPFPD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1EAC0)
#define LALBLAEPFPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E990)
#define LALBLAEPFPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E980)
#define LALBLAEPFPD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC5AFD40)
#define LALBLAEPFPD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC5AFCB0)
#define LALBLAEPFPD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E960)
#define LALBLAEPFPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E950)

inline static constexpr unsigned int LALBLAEPFPD_TypeDefinitionIndex = 51710;

	struct alignas(8) LALBLAEPFPD
	{
		::UnityEngine::GameObject* PLAJENPLCNM; // 0x10
		::RPG::Client::QuadricBezier* HEMOAEHFNMC; // 0x18
		::UnityEngine::Animation* IJPHJEDPHGN; // 0x20
		::UnityEngine::Vector3 NPAFMEBNFOB; // 0x28
		::UnityEngine::Vector3 INJBMAGIKOF; // 0x34
		::UnityEngine::Vector3 BJPFKNECHPL; // 0x40
		::System::Byte _padding0[0x4];
		::System::String* OBKONNDLKDL; // 0x50
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::RPG::Client::QuadricBezier* a2, ::UnityEngine::Animation* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::String* a7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::QuadricBezier*, ::UnityEngine::Animation*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + LALBLAEPFPD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALBLAEPFPD_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LALBLAEPFPD_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::LALBLAEPFPD a1, ::LALBLAEPFPD a2)
		{
			return ((::System::Boolean(*)(::LALBLAEPFPD, ::LALBLAEPFPD))((::PBYTE)hIl2Cpp + LALBLAEPFPD_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::LALBLAEPFPD a1, ::LALBLAEPFPD a2)
		{
			return ((::System::Boolean(*)(::LALBLAEPFPD, ::LALBLAEPFPD))((::PBYTE)hIl2Cpp + LALBLAEPFPD_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALBLAEPFPD_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LALBLAEPFPD_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::LALBLAEPFPD a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LALBLAEPFPD))((::PBYTE)hIl2Cpp + LALBLAEPFPD_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::GameObject* a1, ::RPG::Client::QuadricBezier* a2, ::UnityEngine::Animation* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::String* a7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::QuadricBezier*, ::UnityEngine::Animation*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + LALBLAEPFPD_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

	};
