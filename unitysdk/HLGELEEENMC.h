#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class Transform; }

#define HLGELEEENMC_CTOR_OFFSET UNITYSDK_OFFSET(0x17835EF0)
#define HLGELEEENMC_PDFDIGFKPDO_OFFSET UNITYSDK_OFFSET(0x17835E80)
#define HLGELEEENMC__ONBIND_OFFSET UNITYSDK_OFFSET(0x17835D90)

inline static constexpr unsigned int HLGELEEENMC_TypeDefinitionIndex = 74483;

	class HLGELEEENMC : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* GHGAKNDLKGM; // 0x68
		::UnityEngine::Transform* NLOFDELKDOI; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGELEEENMC_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGELEEENMC__ONBIND_OFFSET))(this);
		}

		::System::Void PDFDIGFKPDO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLGELEEENMC_PDFDIGFKPDO_OFFSET))(this, a1);
		}

	};
