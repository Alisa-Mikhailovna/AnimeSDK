#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class CEEGMMCFCBG;
class DEIPGFGBEMG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KCFOGJKGADJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E1A560)
#define KCFOGJKGADJ_GET_COMMANDSELECTOR_OFFSET UNITYSDK_OFFSET(0x20E1A5E0)
#define KCFOGJKGADJ_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E1A5F0)

inline static constexpr unsigned int KCFOGJKGADJ_TypeDefinitionIndex = 45953;

	class KCFOGJKGADJ : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::CEEGMMCFCBG*>* _CommandSelector_k__BackingField; // 0x10
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::CEEGMMCFCBG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::CEEGMMCFCBG*>*))((::PBYTE)hIl2Cpp + KCFOGJKGADJ_CTOR_OFFSET))(this, a1);
		}

		::System::Func_2<::BDLLMBMMMJG, ::CEEGMMCFCBG*>* get_CommandSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::CEEGMMCFCBG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFOGJKGADJ_GET_COMMANDSELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + KCFOGJKGADJ_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
