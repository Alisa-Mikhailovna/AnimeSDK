#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define OHLGJGNFFID_CTOR_OFFSET UNITYSDK_OFFSET(0xCF59C10)
#define OHLGJGNFFID_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCF59C20)
#define OHLGJGNFFID_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF59C30)

inline static constexpr unsigned int OHLGJGNFFID_TypeDefinitionIndex = 80881;

	class OHLGJGNFFID : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHLGJGNFFID_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLGJGNFFID_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLGJGNFFID_TOSTRING_OFFSET))(this);
		}

	};
