#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFHADNIAOAD;
class GDDHPAMLKGF;
class KBLELMJDBEA;
class MFKLCJHKNBK;

#define GDDHPAMLKGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174159A0)
#define GDDHPAMLKGF_CTOR_OFFSET UNITYSDK_OFFSET(0x17415A40)
#define GDDHPAMLKGF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17415A50)

inline static constexpr unsigned int GDDHPAMLKGF_TypeDefinitionIndex = 79332;

	class GDDHPAMLKGF : public ::System::Object
	{
	public:
		::KBLELMJDBEA* PDENFEFCAGN; // 0x10
		::MFKLCJHKNBK* FKINCGODJEP; // 0x18
		::DFHADNIAOAD* CBIGPGKJAEI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHPAMLKGF_CTOR_OFFSET))(this);
		}

		static ::GDDHPAMLKGF* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2)
		{
			return ((::GDDHPAMLKGF*(*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*))((::PBYTE)hIl2Cpp + GDDHPAMLKGF_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDDHPAMLKGF_EXECUTE_OFFSET))(this);
		}

	};
