#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOKOEJKEFMN;

#define JOCGLOLCKBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BB1A0)

inline static constexpr unsigned int JOCGLOLCKBD_TypeDefinitionIndex = 85813;

	class JOCGLOLCKBD : public ::System::Object
	{
	public:
		::EOKOEJKEFMN* JJIMIBMNMOI; // 0x10
		::System::Void _ctor(::EOKOEJKEFMN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EOKOEJKEFMN*))((::PBYTE)hIl2Cpp + JOCGLOLCKBD_CTOR_OFFSET))(this, a1);
		}

	};
