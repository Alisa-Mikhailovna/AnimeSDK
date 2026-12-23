#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define BGJIFPAIKIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC227560)
#define BGJIFPAIKIC_GET_BUFFRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC227580)
#define BGJIFPAIKIC_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC227570)
#define BGJIFPAIKIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC227590)

inline static constexpr unsigned int BGJIFPAIKIC_TypeDefinitionIndex = 80879;

	class BGJIFPAIKIC : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Int32 _BuffRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BGJIFPAIKIC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJIFPAIKIC_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BuffRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJIFPAIKIC_GET_BUFFRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJIFPAIKIC_TOSTRING_OFFSET))(this);
		}

	};
