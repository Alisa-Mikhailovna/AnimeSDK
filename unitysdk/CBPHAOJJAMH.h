#pragma once
#include "unitysdk/unitysdk.h"

#define CBPHAOJJAMH_CTOR_OFFSET UNITYSDK_OFFSET(0xD7DC1B0)
#define CBPHAOJJAMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7DC100)
#define CBPHAOJJAMH__ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xD7DC050)

inline static constexpr unsigned int CBPHAOJJAMH_TypeDefinitionIndex = 56323;

	class CBPHAOJJAMH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPHAOJJAMH_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitOwnerRef()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPHAOJJAMH__ONINITOWNERREF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPHAOJJAMH_DISPOSE_OFFSET))(this);
		}

	};
