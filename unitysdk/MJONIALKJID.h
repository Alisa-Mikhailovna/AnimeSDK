#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define MJONIALKJID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25D8C0)

inline static constexpr unsigned int MJONIALKJID_TypeDefinitionIndex = 26138;

	class MJONIALKJID : public ::System::Attribute
	{
	public:
		::System::String* MIFJNPKACOB; // 0x10
		::System::String* JIDLKIHJLFL; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJONIALKJID_CTOR_OFFSET))(this);
		}

	};
