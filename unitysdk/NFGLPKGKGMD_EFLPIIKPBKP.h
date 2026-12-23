#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }

#define NFGLPKGKGMD_EFLPIIKPBKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC13790)
#define NFGLPKGKGMD_EFLPIIKPBKP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC13540)

inline static constexpr unsigned int NFGLPKGKGMD_EFLPIIKPBKP_TypeDefinitionIndex = 51759;

	class NFGLPKGKGMD_EFLPIIKPBKP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGLPKGKGMD_EFLPIIKPBKP_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NFGLPKGKGMD_EFLPIIKPBKP_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
