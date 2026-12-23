#pragma once
#include "unitysdk/unitysdk.h"
class HLJNBBHKKMI;
class JMHHBMNIJJB;
class LPHINGPIEAJ;
class MJAOHLLPLGK;
namespace Entitas { template <typename T> class ICollector_1; }
namespace Entitas { template <typename T> class IContext_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OONDMIOMDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD096190)
#define OONDMIOMDLE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD096380)
#define OONDMIOMDLE_FILTER_OFFSET UNITYSDK_OFFSET(0xD096320)
#define OONDMIOMDLE_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xD096200)

inline static constexpr unsigned int OONDMIOMDLE_TypeDefinitionIndex = 81608;

	class OONDMIOMDLE
	{
	public:
		::JMHHBMNIJJB* EEFMDEHLLFI; // 0x28
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x30
		::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*))((::PBYTE)hIl2Cpp + OONDMIOMDLE_CTOR_OFFSET))(this, a1, a2);
		}

		::Entitas::ICollector_1<::LPHINGPIEAJ*>* GetTrigger(::Entitas::IContext_1<::LPHINGPIEAJ*>* a1)
		{
			return ((::Entitas::ICollector_1<::LPHINGPIEAJ*>*(*)(::PVOID, ::Entitas::IContext_1<::LPHINGPIEAJ*>*))((::PBYTE)hIl2Cpp + OONDMIOMDLE_GETTRIGGER_OFFSET))(this, a1);
		}

		::System::Boolean Filter(::LPHINGPIEAJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LPHINGPIEAJ*))((::PBYTE)hIl2Cpp + OONDMIOMDLE_FILTER_OFFSET))(this, a1);
		}

		::System::Void Execute(::System::Collections::Generic::List_1<::LPHINGPIEAJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LPHINGPIEAJ*>*))((::PBYTE)hIl2Cpp + OONDMIOMDLE_EXECUTE_OFFSET))(this, a1);
		}

	};
