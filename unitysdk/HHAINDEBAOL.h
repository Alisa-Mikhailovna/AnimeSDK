#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFBHPAKGBAG.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Text { class StringBuilder; }

#define HHAINDEBAOL_CTOR_OFFSET UNITYSDK_OFFSET(0x30B49C0)
#define HHAINDEBAOL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x3EF03B0)
#define HHAINDEBAOL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF0390)
#define HHAINDEBAOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0320)
#define HHAINDEBAOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0310)
#define HHAINDEBAOL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E09BE0)
#define HHAINDEBAOL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E09BB0)
#define HHAINDEBAOL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF02F0)
#define HHAINDEBAOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF02E0)

inline static constexpr unsigned int HHAINDEBAOL_TypeDefinitionIndex = 46054;

	struct alignas(8) HHAINDEBAOL
	{
		::System::Single IEHPFADHJFD; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action_1<::EFBHPAKGBAG>* LJOLGCNKIEH; // 0x18
		::System::Void _ctor(::System::Single a1, ::System::Action_1<::EFBHPAKGBAG>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::EFBHPAKGBAG>*))((::PBYTE)hIl2Cpp + HHAINDEBAOL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAINDEBAOL_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HHAINDEBAOL_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::HHAINDEBAOL a1, ::HHAINDEBAOL a2)
		{
			return ((::System::Boolean(*)(::HHAINDEBAOL, ::HHAINDEBAOL))((::PBYTE)hIl2Cpp + HHAINDEBAOL_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::HHAINDEBAOL a1, ::HHAINDEBAOL a2)
		{
			return ((::System::Boolean(*)(::HHAINDEBAOL, ::HHAINDEBAOL))((::PBYTE)hIl2Cpp + HHAINDEBAOL_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAINDEBAOL_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHAINDEBAOL_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::HHAINDEBAOL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HHAINDEBAOL))((::PBYTE)hIl2Cpp + HHAINDEBAOL_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::Single a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Object*))((::PBYTE)hIl2Cpp + HHAINDEBAOL_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
