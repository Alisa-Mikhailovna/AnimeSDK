#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EAGPPDDBBIM;
class HLJNBBHKKMI;

#define ACAIACCPOGM_NFNHHIGOECD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC1160)
#define ACAIACCPOGM_NFNHHIGOECD_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xBAC1480)

inline static constexpr unsigned int ACAIACCPOGM_NFNHHIGOECD_TypeDefinitionIndex = 81515;

	class ACAIACCPOGM_NFNHHIGOECD : public ::System::Object
	{
	public:
		::EAGPPDDBBIM* EFCOEOGMHPO; // 0x10
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
		::System::Void _ctor(::HLJNBBHKKMI* a1, ::EAGPPDDBBIM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*))((::PBYTE)hIl2Cpp + ACAIACCPOGM_NFNHHIGOECD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void ELCIEFMELFL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACAIACCPOGM_NFNHHIGOECD_ELCIEFMELFL_OFFSET))(this, a1);
		}

	};
