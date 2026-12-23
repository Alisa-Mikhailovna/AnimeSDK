#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BJOCLPBDDPK_DPKEINFJILA_OFFSET UNITYSDK_OFFSET(0xC80B8A0)
#define BJOCLPBDDPK_LBNIJFADHPC_OFFSET UNITYSDK_OFFSET(0xC80B860)

inline static constexpr unsigned int BJOCLPBDDPK_TypeDefinitionIndex = 82537;

	class BJOCLPBDDPK : public ::System::Object
	{
	public:
		// static const ::System::Object PJGCENNNANH; // 0x0
		static ::System::Boolean LBNIJFADHPC(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BJOCLPBDDPK_LBNIJFADHPC_OFFSET))(a1);
		}

		static ::System::Boolean DPKEINFJILA(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BJOCLPBDDPK_DPKEINFJILA_OFFSET))(a1);
		}

	};
