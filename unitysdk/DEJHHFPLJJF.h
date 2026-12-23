#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNOBMGMGABD;
class LLIGOHECDLE;
class LOLOOMEHMNF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEJHHFPLJJF_CLHIDFEEAPH_OFFSET UNITYSDK_OFFSET(0xFBA11B0)
#define DEJHHFPLJJF_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA1180)
#define DEJHHFPLJJF_IAOGBFLOHLO_OFFSET UNITYSDK_OFFSET(0xFBA1280)

inline static constexpr unsigned int DEJHHFPLJJF_TypeDefinitionIndex = 87704;

	class DEJHHFPLJJF : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LOLOOMEHMNF*>* MEGPAGKBPKL; // 0x10
		::FNOBMGMGABD* CEFLLELKFOP; // 0x18
		::System::Void _ctor(::FNOBMGMGABD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNOBMGMGABD*))((::PBYTE)hIl2Cpp + DEJHHFPLJJF_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean CLHIDFEEAPH(::System::UInt32 a1, ::LOLOOMEHMNF* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LOLOOMEHMNF*))((::PBYTE)hIl2Cpp + DEJHHFPLJJF_CLHIDFEEAPH_OFFSET))(this, a1, a2);
		}

		::System::Boolean IAOGBFLOHLO(::System::UInt32 a1, ::LLIGOHECDLE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + DEJHHFPLJJF_IAOGBFLOHLO_OFFSET))(this, a1, a2);
		}

	};
