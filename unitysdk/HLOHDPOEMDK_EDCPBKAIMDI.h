#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLOHDPOEMDK_KEHKBMPOFDL.h"
class COOONBGCCCM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define HLOHDPOEMDK_EDCPBKAIMDI_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define HLOHDPOEMDK_EDCPBKAIMDI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)
#define HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x307ECE0)
#define HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET UNITYSDK_OFFSET(0x307EC70)
#define HLOHDPOEMDK_EDCPBKAIMDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307EC60)
#define HLOHDPOEMDK_EDCPBKAIMDI_GET_CARDS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HLOHDPOEMDK_EDCPBKAIMDI_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define HLOHDPOEMDK_EDCPBKAIMDI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DA10)
#define HLOHDPOEMDK_EDCPBKAIMDI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1784D9E0)
#define HLOHDPOEMDK_EDCPBKAIMDI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307EC40)
#define HLOHDPOEMDK_EDCPBKAIMDI_SET_CARDS_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define HLOHDPOEMDK_EDCPBKAIMDI_SET_KEY_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define HLOHDPOEMDK_EDCPBKAIMDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307EC30)

inline static constexpr unsigned int HLOHDPOEMDK_EDCPBKAIMDI_TypeDefinitionIndex = 85808;

	struct alignas(8) HLOHDPOEMDK_EDCPBKAIMDI
	{
		::System::Collections::Generic::List_1<::COOONBGCCCM*>* _Cards_k__BackingField; // 0x10
		::HLOHDPOEMDK_KEHKBMPOFDL _Key_k__BackingField; // 0x18
		::System::Void _ctor(::System::Collections::Generic::List_1<::COOONBGCCCM*>* a1, ::HLOHDPOEMDK_KEHKBMPOFDL a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::COOONBGCCCM*>*, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::COOONBGCCCM*>* get_Cards()
		{
			return ((::System::Collections::Generic::List_1<::COOONBGCCCM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_GET_CARDS_OFFSET))(this);
		}

		::System::Void set_Cards(::System::Collections::Generic::List_1<::COOONBGCCCM*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::COOONBGCCCM*>*))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_SET_CARDS_OFFSET))(this, a1);
		}

		::HLOHDPOEMDK_KEHKBMPOFDL get_Key()
		{
			return ((::HLOHDPOEMDK_KEHKBMPOFDL(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_GET_KEY_OFFSET))(this);
		}

		::System::Void set_Key(::HLOHDPOEMDK_KEHKBMPOFDL a1)
		{
			return ((::System::Void(*)(::PVOID, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_SET_KEY_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::HLOHDPOEMDK_EDCPBKAIMDI a1, ::HLOHDPOEMDK_EDCPBKAIMDI a2)
		{
			return ((::System::Boolean(*)(::HLOHDPOEMDK_EDCPBKAIMDI, ::HLOHDPOEMDK_EDCPBKAIMDI))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::HLOHDPOEMDK_EDCPBKAIMDI a1, ::HLOHDPOEMDK_EDCPBKAIMDI a2)
		{
			return ((::System::Boolean(*)(::HLOHDPOEMDK_EDCPBKAIMDI, ::HLOHDPOEMDK_EDCPBKAIMDI))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::HLOHDPOEMDK_EDCPBKAIMDI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HLOHDPOEMDK_EDCPBKAIMDI))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::Object* a1, ::HLOHDPOEMDK_KEHKBMPOFDL a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_EDCPBKAIMDI_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
