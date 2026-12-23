#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8A7080)
#define BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_GET_INHERIT_OFFSET UNITYSDK_OFFSET(0xB8A7060)
#define BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_SET_INHERIT_OFFSET UNITYSDK_OFFSET(0xB8A7070)

namespace Beebyte::Obfuscator
{
	inline static constexpr unsigned int SkipAttribute_TypeDefinitionIndex = 48912;

	class SkipAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean _Inherit_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_CTOR_OFFSET))(this);
		}

		::System::Boolean get_Inherit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_GET_INHERIT_OFFSET))(this);
		}

		::System::Void set_Inherit(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEBYTE_OBFUSCATOR_SKIPATTRIBUTE_SET_INHERIT_OFFSET))(this, a1);
		}

	};
}
