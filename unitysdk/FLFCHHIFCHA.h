#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLFCHHIFCHA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E04C70)
#define FLFCHHIFCHA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x20E04C20)

inline static constexpr unsigned int FLFCHHIFCHA_TypeDefinitionIndex = 46131;

	class FLFCHHIFCHA : public ::System::Object
	{
	public:
		::System::Int32 IJOJKNLGCGM; // 0x10
		::System::Int32 GGNCOGDJLPD; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFCHHIFCHA_CTOR_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLFCHHIFCHA_KHGIKBFDLFB_OFFSET))(this, a1);
		}

	};
