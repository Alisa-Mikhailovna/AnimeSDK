#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define DBBCJFNEDIA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C3840)
#define DBBCJFNEDIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF5C3850)

inline static constexpr unsigned int DBBCJFNEDIA_TypeDefinitionIndex = 51879;

	class DBBCJFNEDIA : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* ECEFFDOAMND; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* FPBDGDIIOCP; // 0x18
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* a1, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>*, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*))((::PBYTE)hIl2Cpp + DBBCJFNEDIA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + DBBCJFNEDIA_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
