#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define ODIIHOGFPGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB79A0)
#define ODIIHOGFPGN_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCEB79B0)
#define ODIIHOGFPGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCEB79C0)

inline static constexpr unsigned int ODIIHOGFPGN_TypeDefinitionIndex = 80902;

	class ODIIHOGFPGN : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODIIHOGFPGN_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIIHOGFPGN_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIIHOGFPGN_TOSTRING_OFFSET))(this);
		}

	};
