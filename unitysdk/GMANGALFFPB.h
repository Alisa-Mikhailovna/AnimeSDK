#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define GMANGALFFPB_CTOR_OFFSET UNITYSDK_OFFSET(0x17569900)

inline static constexpr unsigned int GMANGALFFPB_TypeDefinitionIndex = 74683;

	class GMANGALFFPB : public ::System::Object
	{
	public:
		::System::String* PHFKFBLIBKG; // 0x10
		::System::String* HGLIFJGHADE; // 0x18
		::System::String* JDNCMNDINEF; // 0x20
		::System::String* NOFHFKNDBAO; // 0x28
		::System::String* LNGDBLEKGHG; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMANGALFFPB_CTOR_OFFSET))(this);
		}

	};
