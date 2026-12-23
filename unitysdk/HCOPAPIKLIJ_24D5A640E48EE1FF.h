#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define HCOPAPIKLIJ_24D5A640E48EE1FF_CTOR_OFFSET UNITYSDK_OFFSET(0x20E098A0)
#define HCOPAPIKLIJ_24D5A640E48EE1FF_GET_PARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x20E098B0)

inline static constexpr unsigned int HCOPAPIKLIJ_24D5A640E48EE1FF_TypeDefinitionIndex = 45846;

	class HCOPAPIKLIJ_24D5A640E48EE1FF : public ::System::Attribute
	{
	public:
		::System::String* _ParameterName_k__BackingField; // 0x10
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCOPAPIKLIJ_24D5A640E48EE1FF_CTOR_OFFSET))(this, a1);
		}

		::System::String* get_ParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOPAPIKLIJ_24D5A640E48EE1FF_GET_PARAMETERNAME_OFFSET))(this);
		}

	};
