#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IMCIDFGOHPH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE83080)
#define IMCIDFGOHPH_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xBE83140)
#define IMCIDFGOHPH_GET_STATESELECTOR_OFFSET UNITYSDK_OFFSET(0xBE83150)
#define IMCIDFGOHPH_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xBE83160)

inline static constexpr unsigned int IMCIDFGOHPH_TypeDefinitionIndex = 51666;

	class IMCIDFGOHPH : public ::System::Object
	{
	public:
		::RPG::Client::UIStateCtrl* _StateCtrl_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* _StateSelector_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::Client::UIStateCtrl* a1, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIStateCtrl*, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*))((::PBYTE)hIl2Cpp + IMCIDFGOHPH_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::UIStateCtrl* get_StateCtrl()
		{
			return ((::RPG::Client::UIStateCtrl*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCIDFGOHPH_GET_STATECTRL_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* get_StateSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCIDFGOHPH_GET_STATESELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + IMCIDFGOHPH_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
