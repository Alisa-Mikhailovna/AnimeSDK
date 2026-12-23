#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define JLBOLNNKGJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC149710)
#define JLBOLNNKGJA_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC149790)

inline static constexpr unsigned int JLBOLNNKGJA_TypeDefinitionIndex = 51667;

	class JLBOLNNKGJA : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* OJAHLJGABMJ; // 0x10
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + JLBOLNNKGJA_CTOR_OFFSET))(this, a1);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::BDLLMBMMMJG, ::PNDPEGGBAIM*))((::PBYTE)hIl2Cpp + JLBOLNNKGJA_MAMEOAJHLIH_OFFSET))(this, a1, a2);
		}

	};
