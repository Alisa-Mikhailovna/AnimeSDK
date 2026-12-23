#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define HCOPAPIKLIJ_E69BD1F7F971D210_CTOR_OFFSET UNITYSDK_OFFSET(0x176DE7B0)
#define HCOPAPIKLIJ_E69BD1F7F971D210_GET_PARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x176DE7C0)

inline static constexpr unsigned int HCOPAPIKLIJ_E69BD1F7F971D210_TypeDefinitionIndex = 49578;

	class HCOPAPIKLIJ_E69BD1F7F971D210 : public ::System::Attribute
	{
	public:
		::System::String* _ParameterName_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCOPAPIKLIJ_E69BD1F7F971D210_CTOR_OFFSET))(this, a1);
		}

		::System::String* get_ParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOPAPIKLIJ_E69BD1F7F971D210_GET_PARAMETERNAME_OFFSET))(this);
		}

	};
