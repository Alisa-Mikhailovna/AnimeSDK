#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define APJMFMICBLK_LGHOJPEPOLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17692630)
#define APJMFMICBLK_LGHOJPEPOLE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17692640)

inline static constexpr unsigned int APJMFMICBLK_LGHOJPEPOLE_TypeDefinitionIndex = 51997;

	class APJMFMICBLK_LGHOJPEPOLE : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*))((::PBYTE)hIl2Cpp + APJMFMICBLK_LGHOJPEPOLE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + APJMFMICBLK_LGHOJPEPOLE_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
