#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FMGOELLIPFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FMGOELLIPFJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3075C10)
#define FMGOELLIPFJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x3075B40)
#define FMGOELLIPFJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3075B90)
#define FMGOELLIPFJ_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FMGOELLIPFJ_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xEC30)
#define FMGOELLIPFJ_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0x172BD7E0)
#define FMGOELLIPFJ_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x172BDBB0)
#define FMGOELLIPFJ_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x172BDB60)
#define FMGOELLIPFJ_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3075BF0)
#define FMGOELLIPFJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3075BE0)

inline static constexpr unsigned int FMGOELLIPFJ_TypeDefinitionIndex = 82682;

	struct alignas(4) FMGOELLIPFJ
	{
		::System::UInt64 _ID_k__BackingField; // 0x10
		::System::Void _ctor(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_CTOR_OFFSET))(this, a1);
		}

		/*
		static ::FMGOELLIPFJ OIGHJDMLNMM()
		{
			return ((::FMGOELLIPFJ(*)())((::PBYTE)hIl2Cpp + FMGOELLIPFJ_OIGHJDMLNMM_OFFSET))();
		}
		*/

		::System::UInt64 get_ID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_GET_ID_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_LDAMHBBILAD_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::FMGOELLIPFJ a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::FMGOELLIPFJ a1, ::FMGOELLIPFJ a2)
		{
			return ((::System::Boolean(*)(::FMGOELLIPFJ, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::FMGOELLIPFJ a1, ::FMGOELLIPFJ a2)
		{
			return ((::System::Boolean(*)(::FMGOELLIPFJ, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FMGOELLIPFJ_EQUALS_1_OFFSET))(this, a1);
		}

	};
