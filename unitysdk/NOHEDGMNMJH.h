#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }

#define NOHEDGMNMJH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD985B0)
#define NOHEDGMNMJH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCD983D0)

inline static constexpr unsigned int NOHEDGMNMJH_TypeDefinitionIndex = 51843;

	class NOHEDGMNMJH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHEDGMNMJH_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NOHEDGMNMJH_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
