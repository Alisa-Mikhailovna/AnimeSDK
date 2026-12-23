#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KHFJHMKHPOJ;
class LMFOOOLDECA;
class OMNJCDDMLHI;

#define ENPHGNJLCDO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F91810)
#define ENPHGNJLCDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F91820)

inline static constexpr unsigned int ENPHGNJLCDO_TypeDefinitionIndex = 82256;

	class ENPHGNJLCDO : public ::System::Object
	{
	public:
		::LMFOOOLDECA* PDENFEFCAGN; // 0x10
		::KHFJHMKHPOJ* BBHHHJFOALF; // 0x18
		::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
		::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OMNJCDDMLHI*, ::LMFOOOLDECA*))((::PBYTE)hIl2Cpp + ENPHGNJLCDO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPHGNJLCDO_EXECUTE_OFFSET))(this);
		}

	};
