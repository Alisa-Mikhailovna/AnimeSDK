#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class KBOHLINGEKA;

#define KBOHLINGEKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E04A0)
#define KBOHLINGEKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E0230)

inline static constexpr unsigned int KBOHLINGEKA_TypeDefinitionIndex = 11296;

	class KBOHLINGEKA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* BMODPDGHLFP; // 0x10
		::Il2CppArray<::System::UInt32>* CKLHCHIBBLJ; // 0x18
		::System::UInt32 KMAAFAEHIGB; // 0x20
		::System::UInt32 ACCJKGEKHKP; // 0x24
		::System::UInt32 AAMKNOOMEOO; // 0x28
		::System::UInt32 ICGACGKHFEO; // 0x2C
		::System::UInt32 PHFMCACHFIJ; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOHLINGEKA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KBOHLINGEKA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KBOHLINGEKA*))((::PBYTE)hIl2Cpp + KBOHLINGEKA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
