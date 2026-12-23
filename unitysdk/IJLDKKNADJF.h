#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class KOBADEHAFCH;
class PNDPEGGBAIM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define IJLDKKNADJF_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xBE09D60)
#define IJLDKKNADJF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE09CE0)

inline static constexpr unsigned int IJLDKKNADJF_TypeDefinitionIndex = 51657;

	class IJLDKKNADJF : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* GEJIJFFILEB; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* KJMDDAHEODL; // 0x18
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a1, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + IJLDKKNADJF_CTOR_OFFSET))(this, a1, a2);
		}

		::PNDPEGGBAIM* BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2)
		{
			return ((::PNDPEGGBAIM*(*)(::PVOID, ::BDLLMBMMMJG, ::KOBADEHAFCH*))((::PBYTE)hIl2Cpp + IJLDKKNADJF_BGOMKDMBLKK_OFFSET))(this, a1, a2);
		}

	};
