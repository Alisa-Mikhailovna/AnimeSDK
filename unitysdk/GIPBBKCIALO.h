#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMMMFMMGLAN;
class LMFOOOLDECA;
class OMNJCDDMLHI;

#define GIPBBKCIALO_CTOR_OFFSET UNITYSDK_OFFSET(0x174E1C80)
#define GIPBBKCIALO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x174E1C90)

inline static constexpr unsigned int GIPBBKCIALO_TypeDefinitionIndex = 82269;

	class GIPBBKCIALO : public ::System::Object
	{
	public:
		::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
		::LMFOOOLDECA* PDENFEFCAGN; // 0x18
		::KMMMFMMGLAN* JJBOPOPCOCH; // 0x20
		::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OMNJCDDMLHI*, ::LMFOOOLDECA*))((::PBYTE)hIl2Cpp + GIPBBKCIALO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPBBKCIALO_EXECUTE_OFFSET))(this);
		}

	};
