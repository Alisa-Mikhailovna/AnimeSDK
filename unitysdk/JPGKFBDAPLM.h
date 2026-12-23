#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JPGKFBDAPLM;

#define JPGKFBDAPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D67D0)
#define JPGKFBDAPLM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D66E0)

inline static constexpr unsigned int JPGKFBDAPLM_TypeDefinitionIndex = 11322;

	class JPGKFBDAPLM : public ::System::Object
	{
	public:
		::System::UInt32 LLDCHLHNADA; // 0x10
		::System::UInt32 HNPDLANHONH; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGKFBDAPLM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JPGKFBDAPLM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JPGKFBDAPLM*))((::PBYTE)hIl2Cpp + JPGKFBDAPLM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
