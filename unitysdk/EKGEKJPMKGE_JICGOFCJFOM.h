#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }

#define EKGEKJPMKGE_JICGOFCJFOM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0DD20)
#define EKGEKJPMKGE_JICGOFCJFOM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F0DB70)

inline static constexpr unsigned int EKGEKJPMKGE_JICGOFCJFOM_TypeDefinitionIndex = 51761;

	class EKGEKJPMKGE_JICGOFCJFOM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGEKJPMKGE_JICGOFCJFOM_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EKGEKJPMKGE_JICGOFCJFOM_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
