#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace System { class String; }
namespace UnityEngine { class Object; }

#define JCGKALKHJAE_DPKFPPGNDJF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA700)
#define JCGKALKHJAE_DPKFPPGNDJF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBFAA710)

inline static constexpr unsigned int JCGKALKHJAE_DPKFPPGNDJF_TypeDefinitionIndex = 51888;

	class JCGKALKHJAE_DPKFPPGNDJF : public ::System::Object
	{
	public:
		::System::String* NMODCBPCDGB; // 0x10
		::System::Boolean MIIKALKNDMH; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JCGKALKHJAE_DPKFPPGNDJF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JCGKALKHJAE_DPKFPPGNDJF_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
