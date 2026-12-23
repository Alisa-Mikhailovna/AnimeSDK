#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define KLIJANFFJKP_NKEDCPEDABB_CTOR_OFFSET UNITYSDK_OFFSET(0xC478F10)
#define KLIJANFFJKP_NKEDCPEDABB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC478F20)

inline static constexpr unsigned int KLIJANFFJKP_NKEDCPEDABB_TypeDefinitionIndex = 51884;

	class KLIJANFFJKP_NKEDCPEDABB : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*))((::PBYTE)hIl2Cpp + KLIJANFFJKP_NKEDCPEDABB_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + KLIJANFFJKP_NKEDCPEDABB_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
