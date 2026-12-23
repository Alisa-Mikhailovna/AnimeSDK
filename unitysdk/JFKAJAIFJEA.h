#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define JFKAJAIFJEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D430)
#define JFKAJAIFJEA_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC07D440)
#define JFKAJAIFJEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC07D450)

inline static constexpr unsigned int JFKAJAIFJEA_TypeDefinitionIndex = 80900;

	class JFKAJAIFJEA : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFKAJAIFJEA_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKAJAIFJEA_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKAJAIFJEA_TOSTRING_OFFSET))(this);
		}

	};
