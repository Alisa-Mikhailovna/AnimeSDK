#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCKNKBNHJCA;
class DPAKHNECBIC;
class EHNMDPFKELC;
class ELIFPGFHLNL;
class KAAOPJNCAOJ;

#define KFMPEAOBBDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3422D0)
#define KFMPEAOBBDP_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC3422F0)

inline static constexpr unsigned int KFMPEAOBBDP_TypeDefinitionIndex = 86097;

	class KFMPEAOBBDP : public ::System::Object
	{
	public:
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
		::DPAKHNECBIC* HBOBFKPGMLJ; // 0x18
		::ELIFPGFHLNL* BAEPNKHDDBP; // 0x20
		::KAAOPJNCAOJ* CGJOEPOODGM; // 0x28
		::System::Void _ctor(::CCKNKBNHJCA* a1, ::DPAKHNECBIC* a2, ::KAAOPJNCAOJ* a3, ::ELIFPGFHLNL* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, ::ELIFPGFHLNL*))((::PBYTE)hIl2Cpp + KFMPEAOBBDP_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1)
		{
			return ((::EHNMDPFKELC*(*)(::PVOID, ::EHNMDPFKELC*))((::PBYTE)hIl2Cpp + KFMPEAOBBDP_EPCCCIKOHJI_OFFSET))(this, a1);
		}

	};
