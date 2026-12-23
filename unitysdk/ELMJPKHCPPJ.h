#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HLJNBBHKKMI;
class JMHHBMNIJJB;
class MJAOHLLPLGK;

#define ELMJPKHCPPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F35B80)
#define ELMJPKHCPPJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F35BA0)

inline static constexpr unsigned int ELMJPKHCPPJ_TypeDefinitionIndex = 81588;

	class ELMJPKHCPPJ : public ::System::Object
	{
	public:
		::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
		::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*))((::PBYTE)hIl2Cpp + ELMJPKHCPPJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMJPKHCPPJ_EXECUTE_OFFSET))(this);
		}

	};
