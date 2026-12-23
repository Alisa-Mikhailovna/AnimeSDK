#pragma once
#include "unitysdk/unitysdk.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Text { class StringBuilder; }

#define HJDEBGOFLCF_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF0460)
#define HJDEBGOFLCF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)
#define HJDEBGOFLCF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF0690)
#define HJDEBGOFLCF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0620)
#define HJDEBGOFLCF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0610)
#define HJDEBGOFLCF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E0A660)
#define HJDEBGOFLCF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E0A630)
#define HJDEBGOFLCF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF0480)
#define HJDEBGOFLCF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF0470)

inline static constexpr unsigned int HJDEBGOFLCF_TypeDefinitionIndex = 46058;

	struct alignas(8) HJDEBGOFLCF
	{
		::System::Func_1<::PNDPEGGBAIM*>* BGOMKDMBLKK; // 0x10
		::System::Func_2<::PNDPEGGBAIM*, ::DEIPGFGBEMG*>* BJEEJKEOEPE; // 0x18
		::System::Void _ctor(::System::Func_1<::PNDPEGGBAIM*>* a1, ::System::Func_2<::PNDPEGGBAIM*, ::DEIPGFGBEMG*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::PNDPEGGBAIM*>*, ::System::Func_2<::PNDPEGGBAIM*, ::DEIPGFGBEMG*>*))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::HJDEBGOFLCF a1, ::HJDEBGOFLCF a2)
		{
			return ((::System::Boolean(*)(::HJDEBGOFLCF, ::HJDEBGOFLCF))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::HJDEBGOFLCF a1, ::HJDEBGOFLCF a2)
		{
			return ((::System::Boolean(*)(::HJDEBGOFLCF, ::HJDEBGOFLCF))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::HJDEBGOFLCF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HJDEBGOFLCF))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::Object* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + HJDEBGOFLCF_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
