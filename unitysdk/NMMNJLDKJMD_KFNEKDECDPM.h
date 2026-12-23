#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NMMNJLDKJMD_KFNEKDECDPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2DBE0)
#define NMMNJLDKJMD_KFNEKDECDPM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCD2CBF0)
#define NMMNJLDKJMD_KFNEKDECDPM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCD2DBF0)

inline static constexpr unsigned int NMMNJLDKJMD_KFNEKDECDPM_TypeDefinitionIndex = 79040;

	class NMMNJLDKJMD_KFNEKDECDPM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMNJLDKJMD_KFNEKDECDPM_CTOR_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMNJLDKJMD_KFNEKDECDPM_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMNJLDKJMD_KFNEKDECDPM_HFKFNFKIEON_OFFSET))(this);
		}

	};
