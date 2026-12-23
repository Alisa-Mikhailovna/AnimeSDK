#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOLBKPNAIFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9D60)

inline static constexpr unsigned int JOLBKPNAIFC_TypeDefinitionIndex = 43557;

	class JOLBKPNAIFC : public ::System::Object
	{
	public:
		::System::Single KKPHFLJDKDH; // 0x10
		::System::Int32 EILKHIEBIKA; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLBKPNAIFC_CTOR_OFFSET))(this);
		}

	};
