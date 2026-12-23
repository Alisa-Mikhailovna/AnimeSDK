#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define MBLGPJHENNG_CTOR_OFFSET UNITYSDK_OFFSET(0xC88B4D0)
#define MBLGPJHENNG_GET_BUFFRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC88B4F0)
#define MBLGPJHENNG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC88B4E0)
#define MBLGPJHENNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC88B500)

inline static constexpr unsigned int MBLGPJHENNG_TypeDefinitionIndex = 80878;

	class MBLGPJHENNG : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x10
		::System::Int32 _BuffRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MBLGPJHENNG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGPJHENNG_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BuffRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGPJHENNG_GET_BUFFRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLGPJHENNG_TOSTRING_OFFSET))(this);
		}

	};
