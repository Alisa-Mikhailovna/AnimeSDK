#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDPFMFINJCO.h"

#define HFKGDABBEBC_CLEAR_OFFSET UNITYSDK_OFFSET(0x17743890)
#define HFKGDABBEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x17743950)
#define HFKGDABBEBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177438E0)

inline static constexpr unsigned int HFKGDABBEBC_TypeDefinitionIndex = 70701;

	class HFKGDABBEBC : public ::FDPFMFINJCO
	{
	public:
		::System::UInt32 ANHLPFDCDHE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKGDABBEBC_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKGDABBEBC_CLEAR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKGDABBEBC_DISPOSE_OFFSET))(this);
		}

	};
