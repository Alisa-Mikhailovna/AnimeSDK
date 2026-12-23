#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11520)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xFB0F0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET UNITYSDK_OFFSET(0xFB080)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFB070)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_BINDING_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_GO_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE709BE0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE709BA0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xFB050)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_BINDING_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_GO_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFB040)

namespace RPG::Client
{
	inline static constexpr unsigned int HorizontalAppendList_JNLMNJLMAFB_TypeDefinitionIndex = 75833;

	struct alignas(8) HorizontalAppendList_JNLMNJLMAFB
	{
		::UnityEngine::GameObject* _Go_k__BackingField; // 0x10
		::System::Object* _Item_k__BackingField; // 0x18
		::System::IDisposable* _Binding_k__BackingField; // 0x20
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Object* a2, ::System::IDisposable* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::GameObject* get_Go()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_GO_OFFSET))(this);
		}

		::System::Void set_Go(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_GO_OFFSET))(this, a1);
		}

		::System::Object* get_Item()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_ITEM_OFFSET))(this);
		}

		::System::Void set_Item(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_ITEM_OFFSET))(this, a1);
		}

		::System::IDisposable* get_Binding()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_BINDING_OFFSET))(this);
		}

		::System::Void set_Binding(::System::IDisposable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_BINDING_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a1, ::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList_JNLMNJLMAFB))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a1, ::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList_JNLMNJLMAFB))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::RPG::Client::HorizontalAppendList_JNLMNJLMAFB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::HorizontalAppendList_JNLMNJLMAFB))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::GameObject* a1, ::System::Object* a2, ::System::IDisposable* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_DECONSTRUCT_OFFSET))(this, a1, a2, a3);
		}

	};
}
