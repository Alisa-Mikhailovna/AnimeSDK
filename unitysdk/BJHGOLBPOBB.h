#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class KOBADEHAFCH;
class PNDPEGGBAIM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }

#define BJHGOLBPOBB_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC7FA620)
#define BJHGOLBPOBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7FA5A0)

inline static constexpr unsigned int BJHGOLBPOBB_TypeDefinitionIndex = 51658;

	class BJHGOLBPOBB : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::GameObject*>* FAEGPGKBBLI; // 0x10
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::GameObject*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BJHGOLBPOBB_CTOR_OFFSET))(this, a1);
		}

		::PNDPEGGBAIM* BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2)
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID, ::BDLLMBMMMJG, ::KOBADEHAFCH*))((::PBYTE)hIl2Cpp + BJHGOLBPOBB_BGOMKDMBLKK_OFFSET))(this, a1, a2);
		}

	};
