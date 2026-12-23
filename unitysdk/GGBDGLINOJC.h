#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define GGBDGLINOJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1748C5B0)
#define GGBDGLINOJC_GET_BUFFRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1748C5D0)
#define GGBDGLINOJC_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1748C5C0)
#define GGBDGLINOJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1748C5E0)

inline static constexpr unsigned int GGBDGLINOJC_TypeDefinitionIndex = 80877;

	class GGBDGLINOJC : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _BuffRuntimeID_k__BackingField; // 0x10
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x14
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GGBDGLINOJC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDGLINOJC_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BuffRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDGLINOJC_GET_BUFFRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDGLINOJC_TOSTRING_OFFSET))(this);
		}

	};
