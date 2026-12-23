#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define MNNEAOAJOAF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6DA00)
#define MNNEAOAJOAF_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCA6DA10)
#define MNNEAOAJOAF_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCA6DA20)
#define MNNEAOAJOAF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCA6DA30)

inline static constexpr unsigned int MNNEAOAJOAF_TypeDefinitionIndex = 80887;

	class MNNEAOAJOAF : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _DiceRuntimeID_k__BackingField; // 0x10
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MNNEAOAJOAF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEAOAJOAF_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_DiceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEAOAJOAF_GET_DICERUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNEAOAJOAF_TOSTRING_OFFSET))(this);
		}

	};
