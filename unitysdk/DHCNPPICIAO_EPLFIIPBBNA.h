#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define DHCNPPICIAO_EPLFIIPBBNA_CTOR_OFFSET UNITYSDK_OFFSET(0x10390F60)

inline static constexpr unsigned int DHCNPPICIAO_EPLFIIPBBNA_TypeDefinitionIndex = 62163;

	class DHCNPPICIAO_EPLFIIPBBNA : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* DECBKALIAHF; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ADMMMOHFJGH; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCNPPICIAO_EPLFIIPBBNA_CTOR_OFFSET))(this);
		}

	};
