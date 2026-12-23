#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMDKMIJLJFH.h"
class FDGPOGKILAJ;

#define BOGAMPIOBED_CTOR_OFFSET UNITYSDK_OFFSET(0xD1405E0)

inline static constexpr unsigned int BOGAMPIOBED_TypeDefinitionIndex = 81945;

	class BOGAMPIOBED : public ::HMDKMIJLJFH
	{
	public:
		::System::Void _ctor(::FDGPOGKILAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDGPOGKILAJ*))((::PBYTE)hIl2Cpp + BOGAMPIOBED_CTOR_OFFSET))(this, a1);
		}

	};
