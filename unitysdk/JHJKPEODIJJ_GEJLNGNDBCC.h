#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }

#define JHJKPEODIJJ_GEJLNGNDBCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BFFD0)
#define JHJKPEODIJJ_GEJLNGNDBCC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0BFDF0)

inline static constexpr unsigned int JHJKPEODIJJ_GEJLNGNDBCC_TypeDefinitionIndex = 51757;

	class JHJKPEODIJJ_GEJLNGNDBCC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKPEODIJJ_GEJLNGNDBCC_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHJKPEODIJJ_GEJLNGNDBCC_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
