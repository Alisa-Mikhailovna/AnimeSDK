#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/EFBHPAKGBAG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DINCBCBCKPM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8BE0)
#define DINCBCBCKPM_GET_DURATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0x20DF8C60)
#define DINCBCBCKPM_GET_ONTICK_OFFSET UNITYSDK_OFFSET(0x20DF8C70)
#define DINCBCBCKPM_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DF8C80)

inline static constexpr unsigned int DINCBCBCKPM_TypeDefinitionIndex = 45920;

	class DINCBCBCKPM : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* _DurationSelector_k__BackingField; // 0x10
		::System::Action_2<::EFBHPAKGBAG, ::BDLLMBMMMJG>* _OnTick_k__BackingField; // 0x18
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::System::Single>* a1, ::System::Action_2<::EFBHPAKGBAG, ::BDLLMBMMMJG>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::System::Single>*, ::System::Action_2<::EFBHPAKGBAG, ::BDLLMBMMMJG>*))((::PBYTE)hIl2Cpp + DINCBCBCKPM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Single>* get_DurationSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINCBCBCKPM_GET_DURATIONSELECTOR_OFFSET))(this);
		}

		::System::Action_2<::EFBHPAKGBAG, ::BDLLMBMMMJG>* get_OnTick()
		{
			return ((::System::Action_2<::EFBHPAKGBAG, ::BDLLMBMMMJG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DINCBCBCKPM_GET_ONTICK_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + DINCBCBCKPM_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
