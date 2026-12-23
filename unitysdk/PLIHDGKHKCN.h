#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define PLIHDGKHKCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD45F5B0)
#define PLIHDGKHKCN_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xD45F680)
#define PLIHDGKHKCN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD45F5C0)

inline static constexpr unsigned int PLIHDGKHKCN_TypeDefinitionIndex = 80882;

	class PLIHDGKHKCN : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLIHDGKHKCN_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIHDGKHKCN_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIHDGKHKCN_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

	};
