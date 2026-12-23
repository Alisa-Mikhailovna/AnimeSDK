#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define DLFEPAMCENL_CTOR_OFFSET UNITYSDK_OFFSET(0x116733F0)
#define DLFEPAMCENL_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x11673400)
#define DLFEPAMCENL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11673410)

inline static constexpr unsigned int DLFEPAMCENL_TypeDefinitionIndex = 80899;

	class DLFEPAMCENL : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLFEPAMCENL_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEPAMCENL_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFEPAMCENL_TOSTRING_OFFSET))(this);
		}

	};
