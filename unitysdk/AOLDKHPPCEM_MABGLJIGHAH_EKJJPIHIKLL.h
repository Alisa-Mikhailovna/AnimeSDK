#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3077250)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3077310)
#define AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3077240)

inline static constexpr unsigned int AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TypeDefinitionIndex = 72370;

	struct alignas(8) AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL
	{
		::System::String* OPOJHKBPMHB; // 0x10
		::System::String* APEBFNLKOCN; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_EKJJPIHIKLL_GETHASHCODE_OFFSET))(this);
		}

	};
