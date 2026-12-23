#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HHAKEEKGKIJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB01A60)
#define HHAKEEKGKIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01AB0)

inline static constexpr unsigned int HHAKEEKGKIJ_TypeDefinitionIndex = 44635;

	class HHAKEEKGKIJ : public ::System::Object
	{
	public:
		::System::UInt32 DDCOGNDMBFJ; // 0x10
		::System::UInt32 LOGDJCNCDPK; // 0x14
		::System::UInt32 ONOGIODHCEC; // 0x18
		::System::UInt32 JCJGJBLENCP; // 0x1C
		::System::Boolean ENAMBNDFMPI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAKEEKGKIJ_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAKEEKGKIJ_CLEAR_OFFSET))(this);
		}

	};
