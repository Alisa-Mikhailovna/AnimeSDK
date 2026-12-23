#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PBCICJEPDFC_EFNPHFJJNCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7ACAC0)

inline static constexpr unsigned int PBCICJEPDFC_EFNPHFJJNCP_TypeDefinitionIndex = 38698;

	class PBCICJEPDFC_EFNPHFJJNCP : public ::System::Object
	{
	public:
		::System::UInt64 AICKGOAFPPB; // 0x10
		::System::Int32 GGBKDAAPFIJ; // 0x18
		::System::UInt32 HIDAOCJCABH; // 0x1C
		::System::Single EKJLEDKEALO; // 0x20
		::System::Boolean LIIBOMIEAAD; // 0x24
		::System::Boolean CDMHNLPIIAN; // 0x25
		::System::Boolean HCOFMFKFMDK; // 0x26
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCICJEPDFC_EFNPHFJJNCP_CTOR_OFFSET))(this);
		}

	};
