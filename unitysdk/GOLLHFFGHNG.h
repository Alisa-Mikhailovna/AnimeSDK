#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/InvalidOperationException.h"
namespace System { class Exception; }
namespace System { class String; }

#define GOLLHFFGHNG_CTOR_OFFSET UNITYSDK_OFFSET(0x175E0D50)
#define GOLLHFFGHNG_GET_EVENTTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x175E0DF0)
#define GOLLHFFGHNG_GET_SKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0x175E0E10)
#define GOLLHFFGHNG_GET_SKILLEFFECTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x175E0E00)

inline static constexpr unsigned int GOLLHFFGHNG_TypeDefinitionIndex = 81085;

	class GOLLHFFGHNG : public ::System::InvalidOperationException
	{
	public:
		::System::Int32 _EventTypeValue_k__BackingField; // 0x88
		::System::UInt32 _SkillConfigID_k__BackingField; // 0x8C
		::System::Int32 _SkillEffectRuntimeID_k__BackingField; // 0x90
		::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Exception* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Exception*))((::PBYTE)hIl2Cpp + GOLLHFFGHNG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Int32 get_EventTypeValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLLHFFGHNG_GET_EVENTTYPEVALUE_OFFSET))(this);
		}

		::System::Int32 get_SkillEffectRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLLHFFGHNG_GET_SKILLEFFECTRUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_SkillConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLLHFFGHNG_GET_SKILLCONFIGID_OFFSET))(this);
		}

	};
