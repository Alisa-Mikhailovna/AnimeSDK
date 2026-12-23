#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBJEGNKOGDK;
class BBJEGNKOGDK_CFHCHDEOMDC;
namespace System { class IDisposable; }

#define BBJEGNKOGDK_OCGBLAACHCD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE9850)
#define BBJEGNKOGDK_OCGBLAACHCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DEBA50)

inline static constexpr unsigned int BBJEGNKOGDK_OCGBLAACHCD_TypeDefinitionIndex = 46039;

	class BBJEGNKOGDK_OCGBLAACHCD : public ::System::Object
	{
	public:
		::System::IDisposable* ICEKACALDNL; // 0x10
		::BBJEGNKOGDK_CFHCHDEOMDC* EEFMDEHLLFI; // 0x18
		::BBJEGNKOGDK* FBAGIJDJHIB; // 0x20
		::System::Void _ctor(::BBJEGNKOGDK* a1, ::BBJEGNKOGDK_CFHCHDEOMDC* a2, ::System::IDisposable* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK*, ::BBJEGNKOGDK_CFHCHDEOMDC*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_OCGBLAACHCD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_OCGBLAACHCD_DISPOSE_OFFSET))(this);
		}

	};
