#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/System/Object.h"

#define CBHCLAFLPKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30DD0)

inline static constexpr unsigned int CBHCLAFLPKI_TypeDefinitionIndex = 44916;

	class CBHCLAFLPKI : public ::System::Object
	{
	public:
		::KLNKLOMDIIC ADKGNFINANA; // 0x10
		::KLNKLOMDIIC HGIIPPHFNIP; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHCLAFLPKI_CTOR_OFFSET))(this);
		}

	};
