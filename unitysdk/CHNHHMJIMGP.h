#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define CHNHHMJIMGP_CTOR_OFFSET UNITYSDK_OFFSET(0xE2BB1F0)
#define CHNHHMJIMGP_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE2BB200)
#define CHNHHMJIMGP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE2BB210)

inline static constexpr unsigned int CHNHHMJIMGP_TypeDefinitionIndex = 80907;

	class CHNHHMJIMGP : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHNHHMJIMGP_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHNHHMJIMGP_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHNHHMJIMGP_TOSTRING_OFFSET))(this);
		}

	};
