#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IAEILMGIALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D860)

inline static constexpr unsigned int IAEILMGIALK_TypeDefinitionIndex = 45586;

	class IAEILMGIALK : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* KGEFDOKJMPD; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* OJDLGOFDCFB; // 0x18
		::System::Collections::Generic::HashSet_1<::System::Int32>* DEODHFGFFEB; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* OOICCBGJBEC; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* AFGMFNKLNFK; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEILMGIALK_CTOR_OFFSET))(this);
		}

	};
