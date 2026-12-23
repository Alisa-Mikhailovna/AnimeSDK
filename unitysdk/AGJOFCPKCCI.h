#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace System { template <typename T> class Action_1; }

#define AGJOFCPKCCI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE6980)
#define AGJOFCPKCCI_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x20DE6A00)
#define AGJOFCPKCCI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DE6A10)

inline static constexpr unsigned int AGJOFCPKCCI_TypeDefinitionIndex = 45955;

	class AGJOFCPKCCI : public ::System::Object
	{
	public:
		::System::Action_1<::BDLLMBMMMJG>* _Action_k__BackingField; // 0x10
		::System::Void _ctor(::System::Action_1<::BDLLMBMMMJG>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::BDLLMBMMMJG>*))((::PBYTE)hIl2Cpp + AGJOFCPKCCI_CTOR_OFFSET))(this, a1);
		}

		::System::Action_1<::BDLLMBMMMJG>* get_Action()
		{
			return ((::System::Action_1<::BDLLMBMMMJG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJOFCPKCCI_GET_ACTION_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + AGJOFCPKCCI_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
