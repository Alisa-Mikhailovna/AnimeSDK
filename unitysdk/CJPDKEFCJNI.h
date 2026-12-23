#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJPDKEFCJNI;
class FCOEMCEDLNL;

#define CJPDKEFCJNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD786E0)
#define CJPDKEFCJNI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD785A0)

inline static constexpr unsigned int CJPDKEFCJNI_TypeDefinitionIndex = 11719;

	class CJPDKEFCJNI : public ::System::Object
	{
	public:
		::System::UInt32 APAKCBFMCAB; // 0x10
		::System::UInt32 BOKJJKFCFME; // 0x14
		::System::UInt32 ACCJKGEKHKP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPDKEFCJNI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CJPDKEFCJNI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CJPDKEFCJNI*))((::PBYTE)hIl2Cpp + CJPDKEFCJNI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
