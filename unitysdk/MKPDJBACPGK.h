#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Animation; }

#define MKPDJBACPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F04F0)
#define MKPDJBACPGK_GET_ANIMATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0xC9F05A0)
#define MKPDJBACPGK_GET_CLIPSELECTOR_OFFSET UNITYSDK_OFFSET(0xC9F05B0)
#define MKPDJBACPGK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC9F05C0)

inline static constexpr unsigned int MKPDJBACPGK_TypeDefinitionIndex = 51662;

	class MKPDJBACPGK : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Animation*>* _AnimationSelector_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* _ClipSelector_k__BackingField; // 0x18
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Animation*>* a1, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Animation*>*, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*))((::PBYTE)hIl2Cpp + MKPDJBACPGK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Animation*>* get_AnimationSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::UnityEngine::Animation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPDJBACPGK_GET_ANIMATIONSELECTOR_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* get_ClipSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPDJBACPGK_GET_CLIPSELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + MKPDJBACPGK_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
