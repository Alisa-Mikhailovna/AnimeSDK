#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJHHFMBOCEN.h"
class CNKOHAHEJCD;
namespace System { class Action; }

#define CNKOHAHEJCD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFFAF00)
#define CNKOHAHEJCD_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFB070)
#define CNKOHAHEJCD_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xEFFB000)
#define CNKOHAHEJCD_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xEFFAF80)

inline static constexpr unsigned int CNKOHAHEJCD_TypeDefinitionIndex = 82478;

	class CNKOHAHEJCD : public ::AJHHFMBOCEN
	{
	public:
		::System::Action* PEIHJAEIGHK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOHAHEJCD_CTOR_OFFSET))(this);
		}

		static ::CNKOHAHEJCD* BPLPBPMEODA(::System::Action* a1)
		{
			return ((::CNKOHAHEJCD*(*)(::System::Action*))((::PBYTE)hIl2Cpp + CNKOHAHEJCD_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOHAHEJCD_ONEXECUTE_OFFSET))(this);
		}

		::System::Void OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOHAHEJCD_ONCLEAR_OFFSET))(this);
		}

	};
