#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define KBCCNHMCPLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2570F0)
#define KBCCNHMCPLK_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC2571F0)
#define KBCCNHMCPLK_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC257200)
#define KBCCNHMCPLK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC257100)

inline static constexpr unsigned int KBCCNHMCPLK_TypeDefinitionIndex = 80894;

	class KBCCNHMCPLK : public ::CDBMFHNMJAE
	{
	public:
		::System::UInt32 _MiracleID_k__BackingField; // 0x10
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + KBCCNHMCPLK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCCNHMCPLK_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCCNHMCPLK_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_MiracleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCCNHMCPLK_GET_MIRACLEID_OFFSET))(this);
		}

	};
