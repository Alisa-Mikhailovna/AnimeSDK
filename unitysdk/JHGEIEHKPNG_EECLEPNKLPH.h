#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define JHGEIEHKPNG_EECLEPNKLPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9700)
#define JHGEIEHKPNG_EECLEPNKLPH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0B9710)

inline static constexpr unsigned int JHGEIEHKPNG_EECLEPNKLPH_TypeDefinitionIndex = 51902;

	class JHGEIEHKPNG_EECLEPNKLPH : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_EECLEPNKLPH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_EECLEPNKLPH_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
