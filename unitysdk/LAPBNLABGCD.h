#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define LAPBNLABGCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B35E0)
#define LAPBNLABGCD_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5B35F0)
#define LAPBNLABGCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5B3600)

inline static constexpr unsigned int LAPBNLABGCD_TypeDefinitionIndex = 80901;

	class LAPBNLABGCD : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAPBNLABGCD_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPBNLABGCD_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPBNLABGCD_TOSTRING_OFFSET))(this);
		}

	};
