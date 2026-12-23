#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define EKKDAEDEPEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F181C0)
#define EKKDAEDEPEJ_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F181D0)
#define EKKDAEDEPEJ_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F181E0)
#define EKKDAEDEPEJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16F181F0)

inline static constexpr unsigned int EKKDAEDEPEJ_TypeDefinitionIndex = 80889;

	class EKKDAEDEPEJ : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Int32 _DiceRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EKKDAEDEPEJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKDAEDEPEJ_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_DiceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKDAEDEPEJ_GET_DICERUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKDAEDEPEJ_TOSTRING_OFFSET))(this);
		}

	};
