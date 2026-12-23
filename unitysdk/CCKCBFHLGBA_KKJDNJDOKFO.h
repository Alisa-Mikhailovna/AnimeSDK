#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace System { class String; }

#define CCKCBFHLGBA_KKJDNJDOKFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define CCKCBFHLGBA_KKJDNJDOKFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDD790)
#define CCKCBFHLGBA_KKJDNJDOKFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CCKCBFHLGBA_KKJDNJDOKFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDD6E0)

inline static constexpr unsigned int CCKCBFHLGBA_KKJDNJDOKFO_TypeDefinitionIndex = 15822;

	struct alignas(4) CCKCBFHLGBA_KKJDNJDOKFO
	{
		::RPG::Client::TextID PHFMCACHFIJ; // 0x10
		::System::Void _ctor(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + CCKCBFHLGBA_KKJDNJDOKFO_CTOR_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCBFHLGBA_KKJDNJDOKFO_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::CCKCBFHLGBA_KKJDNJDOKFO a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CCKCBFHLGBA_KKJDNJDOKFO))((::PBYTE)hIl2Cpp + CCKCBFHLGBA_KKJDNJDOKFO_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKCBFHLGBA_KKJDNJDOKFO_GETHASHCODE_OFFSET))(this);
		}

	};
