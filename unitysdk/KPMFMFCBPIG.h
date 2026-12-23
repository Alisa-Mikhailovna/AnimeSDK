#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFINOGCFBMJ.h"

#define KPMFMFCBPIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5847C0)

inline static constexpr unsigned int KPMFMFCBPIG_TypeDefinitionIndex = 56579;

	class KPMFMFCBPIG : public ::BFINOGCFBMJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMFMFCBPIG_CTOR_OFFSET))(this);
		}

	};
