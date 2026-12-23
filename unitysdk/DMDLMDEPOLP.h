#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DMDLMDEPOLP_CTOR_OFFSET UNITYSDK_OFFSET(0x11699000)
#define DMDLMDEPOLP_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x11698FF0)

inline static constexpr unsigned int DMDLMDEPOLP_TypeDefinitionIndex = 85957;

	class DMDLMDEPOLP : public ::System::Object
	{
	public:
		::System::Boolean _IsLock_k__BackingField; // 0x10
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMDLMDEPOLP_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_IsLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDLMDEPOLP_GET_ISLOCK_OFFSET))(this);
		}

	};
