#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OILICJACMFA.h"
class KFELGAIGHAP;
class KJLOHDFBBOA;
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDJHPJPDBAH_CTOR_OFFSET UNITYSDK_OFFSET(0x176E86D0)
#define HDJHPJPDBAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E87E0)
#define HDJHPJPDBAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E8940)

inline static constexpr unsigned int HDJHPJPDBAH_TypeDefinitionIndex = 57347;

	class HDJHPJPDBAH
	{
	public:
		::System::Collections::Generic::List_1<::OILICJACMFA>* AAECKGKGJFG; // 0x28
		::KFELGAIGHAP* CHOOMNGLJHI; // 0x30
		::KFELGAIGHAP* LNMOCNDILJN; // 0x38
		::System::Collections::Generic::List_1<::OILICJACMFA>* MDDKBNLNMBN; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KJLOHDFBBOA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::KJLOHDFBBOA*))((::PBYTE)hIl2Cpp + HDJHPJPDBAH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJHPJPDBAH_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJHPJPDBAH_ONTASKBEGIN_OFFSET))(this);
		}

	};
