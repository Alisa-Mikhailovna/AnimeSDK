#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define FCMCFKJCAPA_CTOR_OFFSET UNITYSDK_OFFSET(0x171062D0)

inline static constexpr unsigned int FCMCFKJCAPA_TypeDefinitionIndex = 54269;

	class FCMCFKJCAPA : public ::System::Attribute
	{
	public:
		::System::String* FFCPBBENHFD; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCMCFKJCAPA_CTOR_OFFSET))(this, a1);
		}

	};
