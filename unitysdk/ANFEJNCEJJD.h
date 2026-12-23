#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ANFEJNCEJJD;
class FCOEMCEDLNL;
namespace System { class String; }

#define ANFEJNCEJJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF74C0)
#define ANFEJNCEJJD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF7310)

inline static constexpr unsigned int ANFEJNCEJJD_TypeDefinitionIndex = 11721;

	class ANFEJNCEJJD : public ::System::Object
	{
	public:
		::System::String* OLOIFNNLKJP; // 0x10
		::System::UInt32 PHFMCACHFIJ; // 0x18
		::System::UInt32 OLJGBLPGLOB; // 0x1C
		::System::UInt32 EGLHDAMOEMO; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFEJNCEJJD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ANFEJNCEJJD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ANFEJNCEJJD*))((::PBYTE)hIl2Cpp + ANFEJNCEJJD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
