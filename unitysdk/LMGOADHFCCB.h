#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LMGOADHFCCB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E25220)
#define LMGOADHFCCB_GET_MESSAGESELECTOR_OFFSET UNITYSDK_OFFSET(0x20E252A0)
#define LMGOADHFCCB_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E252B0)

inline static constexpr unsigned int LMGOADHFCCB_TypeDefinitionIndex = 45966;

	class LMGOADHFCCB : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* _MessageSelector_k__BackingField; // 0x10
		::System::Void _ctor(::System::Func_2<::BDLLMBMMMJG, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::BDLLMBMMMJG, ::System::String*>*))((::PBYTE)hIl2Cpp + LMGOADHFCCB_CTOR_OFFSET))(this, a1);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::String*>* get_MessageSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGOADHFCCB_GET_MESSAGESELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + LMGOADHFCCB_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
