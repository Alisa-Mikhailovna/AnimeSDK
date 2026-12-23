#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define JPLJNBAOAEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7E60)
#define JPLJNBAOAEH_GET_DEFEATEDCHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1E7E70)
#define JPLJNBAOAEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1E7E80)

inline static constexpr unsigned int JPLJNBAOAEH_TypeDefinitionIndex = 80875;

	class JPLJNBAOAEH : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _DefeatedCharacterRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPLJNBAOAEH_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_DefeatedCharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLJNBAOAEH_GET_DEFEATEDCHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLJNBAOAEH_TOSTRING_OFFSET))(this);
		}

	};
