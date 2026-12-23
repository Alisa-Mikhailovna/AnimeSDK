#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }
namespace System { class Type; }

#define OLOPJNCKBFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD011FB0)
#define OLOPJNCKBFO_GET_COMMANDTYPE_OFFSET UNITYSDK_OFFSET(0xD011FD0)
#define OLOPJNCKBFO_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xD011FC0)
#define OLOPJNCKBFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD011FE0)

inline static constexpr unsigned int OLOPJNCKBFO_TypeDefinitionIndex = 80883;

	class OLOPJNCKBFO : public ::CDBMFHNMJAE
	{
	public:
		::System::Type* _CommandType_k__BackingField; // 0x10
		::System::Int32 _Sequence_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + OLOPJNCKBFO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_Sequence()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPJNCKBFO_GET_SEQUENCE_OFFSET))(this);
		}

		::System::Type* get_CommandType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPJNCKBFO_GET_COMMANDTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPJNCKBFO_TOSTRING_OFFSET))(this);
		}

	};
