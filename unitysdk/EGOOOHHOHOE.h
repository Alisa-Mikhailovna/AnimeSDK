#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define EGOOOHHOHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF2E40)
#define EGOOOHHOHOE_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16BF2E50)
#define EGOOOHHOHOE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16BF2E60)

inline static constexpr unsigned int EGOOOHHOHOE_TypeDefinitionIndex = 80906;

	class EGOOOHHOHOE : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGOOOHHOHOE_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOOOHHOHOE_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOOOHHOHOE_TOSTRING_OFFSET))(this);
		}

	};
