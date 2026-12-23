#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DFBBGKOLODE_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0xFE0DF80)
#define DFBBGKOLODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0E0A0)
#define DFBBGKOLODE_HFBFEODMKPF_OFFSET UNITYSDK_OFFSET(0xFE0DFF0)

inline static constexpr unsigned int DFBBGKOLODE_TypeDefinitionIndex = 85208;

	class DFBBGKOLODE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBBGKOLODE_CTOR_OFFSET))(this);
		}

		::System::Void BFADFAELKLJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFBBGKOLODE_BFADFAELKLJ_OFFSET))(this, a1);
		}

		::System::Void HFBFEODMKPF(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DFBBGKOLODE_HFBFEODMKPF_OFFSET))(this, a1, a2);
		}

	};
