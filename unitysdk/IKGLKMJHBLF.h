#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define IKGLKMJHBLF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE31CB0)
#define IKGLKMJHBLF_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE31CC0)
#define IKGLKMJHBLF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE31CD0)

inline static constexpr unsigned int IKGLKMJHBLF_TypeDefinitionIndex = 80880;

	class IKGLKMJHBLF : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKGLKMJHBLF_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGLKMJHBLF_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGLKMJHBLF_TOSTRING_OFFSET))(this);
		}

	};
