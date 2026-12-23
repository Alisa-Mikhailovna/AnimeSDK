#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define EIEDLPOJMBL_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4D70)
#define EIEDLPOJMBL_GET_APPLIEDHEAL_OFFSET UNITYSDK_OFFSET(0x16EB4D90)
#define EIEDLPOJMBL_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16EB4D80)
#define EIEDLPOJMBL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16EB4DA0)

inline static constexpr unsigned int EIEDLPOJMBL_TypeDefinitionIndex = 80893;

	class EIEDLPOJMBL : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Int32 _AppliedHeal_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EIEDLPOJMBL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEDLPOJMBL_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_AppliedHeal()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEDLPOJMBL_GET_APPLIEDHEAL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEDLPOJMBL_TOSTRING_OFFSET))(this);
		}

	};
