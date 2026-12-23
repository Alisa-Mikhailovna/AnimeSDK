#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ENGCILFEIDN;
class KBFDINGNAHH;

#define PFGBNNFGADM_CTOR_OFFSET UNITYSDK_OFFSET(0xD341760)
#define PFGBNNFGADM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD341770)

inline static constexpr unsigned int PFGBNNFGADM_TypeDefinitionIndex = 82790;

	class PFGBNNFGADM : public ::System::Object
	{
	public:
		::KBFDINGNAHH* HMGIMNLPHJM; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::System::Void _ctor(::ENGCILFEIDN* a1, ::KBFDINGNAHH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ENGCILFEIDN*, ::KBFDINGNAHH*))((::PBYTE)hIl2Cpp + PFGBNNFGADM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGBNNFGADM_EXECUTE_OFFSET))(this);
		}

	};
