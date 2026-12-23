#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IFAFFNLNJDK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0CDE0)
#define IFAFFNLNJDK_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x20E0CE60)
#define IFAFFNLNJDK_GET_NEGATE_OFFSET UNITYSDK_OFFSET(0x20E0CE70)
#define IFAFFNLNJDK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E0CE80)

inline static constexpr unsigned int IFAFFNLNJDK_TypeDefinitionIndex = 45928;

	class IFAFFNLNJDK : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* _Condition_k__BackingField; // 0x10
		::System::Boolean _Negate_k__BackingField; // 0x18
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFAFFNLNJDK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>* get_Condition()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAFFNLNJDK_GET_CONDITION_OFFSET))(this);
		}

		::System::Boolean get_Negate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAFFNLNJDK_GET_NEGATE_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + IFAFFNLNJDK_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
