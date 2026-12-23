#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODNDLELMFB.h"
class EFIPIADGOOL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JCELFDFBOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF08C0)
#define JCELFDFBOMI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11410)
#define JCELFDFBOMI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF09F0)
#define JCELFDFBOMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0980)
#define JCELFDFBOMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0970)
#define JCELFDFBOMI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E15EB0)
#define JCELFDFBOMI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E15E80)
#define JCELFDFBOMI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF0950)
#define JCELFDFBOMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF0940)

inline static constexpr unsigned int JCELFDFBOMI_TypeDefinitionIndex = 46067;

	struct alignas(8) JCELFDFBOMI
	{
		::EFIPIADGOOL* IEMKIDKIMOD; // 0x10
		::MODNDLELMFB PPOIJHJIMLL; // 0x18
		::System::Void _ctor(::EFIPIADGOOL* a1, ::MODNDLELMFB a2)
		{
			return ((::System::Void(*)(::PVOID, ::EFIPIADGOOL*, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + JCELFDFBOMI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCELFDFBOMI_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JCELFDFBOMI_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::JCELFDFBOMI a1, ::JCELFDFBOMI a2)
		{
			return ((::System::Boolean(*)(::JCELFDFBOMI, ::JCELFDFBOMI))((::PBYTE)hIl2Cpp + JCELFDFBOMI_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::JCELFDFBOMI a1, ::JCELFDFBOMI a2)
		{
			return ((::System::Boolean(*)(::JCELFDFBOMI, ::JCELFDFBOMI))((::PBYTE)hIl2Cpp + JCELFDFBOMI_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCELFDFBOMI_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCELFDFBOMI_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::JCELFDFBOMI a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JCELFDFBOMI))((::PBYTE)hIl2Cpp + JCELFDFBOMI_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::EFIPIADGOOL* a1, ::MODNDLELMFB a2)
		{
			return ((::System::Void(*)(::PVOID, ::EFIPIADGOOL*, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + JCELFDFBOMI_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
