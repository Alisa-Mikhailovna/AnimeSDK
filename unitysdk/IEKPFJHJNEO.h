#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OEEKHELGHKF.h"
class NDDFLGNNMDK;
class PEEDLCHFAFL;

#define IEKPFJHJNEO_CTOR_OFFSET UNITYSDK_OFFSET(0x179F7810)
#define IEKPFJHJNEO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x179F7820)
#define IEKPFJHJNEO_LLDIACFIFAB_OFFSET UNITYSDK_OFFSET(0x179F78C0)

inline static constexpr unsigned int IEKPFJHJNEO_TypeDefinitionIndex = 80534;

	class IEKPFJHJNEO : public ::System::Object
	{
	public:
		::NDDFLGNNMDK* FKINCGODJEP; // 0x10
		::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
		::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*))((::PBYTE)hIl2Cpp + IEKPFJHJNEO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKPFJHJNEO_INITIALIZE_OFFSET))(this);
		}

		::System::Void LLDIACFIFAB(::OEEKHELGHKF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEEKHELGHKF))((::PBYTE)hIl2Cpp + IEKPFJHJNEO_LLDIACFIFAB_OFFSET))(this, a1);
		}

	};
