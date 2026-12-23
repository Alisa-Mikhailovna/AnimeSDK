#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Array; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define AMPCGKEKONH_OCCHJPGCCAE_CTOR_OFFSET UNITYSDK_OFFSET(0x170A96D0)

inline static constexpr unsigned int AMPCGKEKONH_OCCHJPGCCAE_TypeDefinitionIndex = 51703;

	class AMPCGKEKONH_OCCHJPGCCAE : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Array*>* ONOKAJIHCBO; // 0x10
		::UnityEngine::GameObject* PLAJENPLCNM; // 0x18
		::System::Void _ctor(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_OCCHJPGCCAE_CTOR_OFFSET))(this, a1);
		}

	};
