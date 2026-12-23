#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }

#define JHJKPEODIJJ_KKLIKLIGAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C01C0)
#define JHJKPEODIJJ_KKLIKLIGAOD_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0BFFE0)

inline static constexpr unsigned int JHJKPEODIJJ_KKLIKLIGAOD_TypeDefinitionIndex = 51756;

	class JHJKPEODIJJ_KKLIKLIGAOD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKPEODIJJ_KKLIKLIGAOD_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHJKPEODIJJ_KKLIKLIGAOD_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
