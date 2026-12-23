#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define BBGNBGCILBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1796C6D0)
#define BBGNBGCILBK_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1796C6E0)
#define BBGNBGCILBK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1796C6F0)

inline static constexpr unsigned int BBGNBGCILBK_TypeDefinitionIndex = 80908;

	class BBGNBGCILBK : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBGNBGCILBK_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGNBGCILBK_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGNBGCILBK_TOSTRING_OFFSET))(this);
		}

	};
