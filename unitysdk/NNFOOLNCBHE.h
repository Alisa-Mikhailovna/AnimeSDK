#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNFOOLNCBHE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2AAE0)
#define NNFOOLNCBHE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x20E2AB60)
#define NNFOOLNCBHE_GET_VALUESELECTOR_OFFSET UNITYSDK_OFFSET(0x20E2AB70)
#define NNFOOLNCBHE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E2AB80)

inline static constexpr unsigned int NNFOOLNCBHE_TypeDefinitionIndex = 45930;

	class NNFOOLNCBHE : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::Object*>* _ValueSelector_k__BackingField; // 0x10
		::System::String* _Key_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::Func_2<::BDLLMBMMMJG, ::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_2<::BDLLMBMMMJG, ::System::Object*>*))((::PBYTE)hIl2Cpp + NNFOOLNCBHE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFOOLNCBHE_GET_KEY_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Object*>* get_ValueSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFOOLNCBHE_GET_VALUESELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + NNFOOLNCBHE_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
