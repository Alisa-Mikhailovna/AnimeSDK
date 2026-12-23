#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DJMAPMIGMEE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1102D810)
#define DJMAPMIGMEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1102D800)
#define DJMAPMIGMEE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x1102D890)

inline static constexpr unsigned int DJMAPMIGMEE_TypeDefinitionIndex = 51664;

	class DJMAPMIGMEE : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* LBAOCACAHFG; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMAPMIGMEE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*))((::PBYTE)hIl2Cpp + DJMAPMIGMEE_CTOR_1_OFFSET))(this, a1);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::BDLLMBMMMJG, ::PNDPEGGBAIM*))((::PBYTE)hIl2Cpp + DJMAPMIGMEE_MAMEOAJHLIH_OFFSET))(this, a1, a2);
		}

	};
