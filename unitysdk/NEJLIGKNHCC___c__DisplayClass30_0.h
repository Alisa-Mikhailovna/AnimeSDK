#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class NEJLIGKNHCC;
class NEJLIGKNHCC_LMPJOGKAGJD;
namespace Collections::Pooled { template <typename T1, typename T2> class PooledDictionary_2; }

#define NEJLIGKNHCC___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE2940)

inline static constexpr unsigned int NEJLIGKNHCC___c__DisplayClass30_0_TypeDefinitionIndex = 72457;

	class NEJLIGKNHCC___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::NEJLIGKNHCC_LMPJOGKAGJD* candidatePool; // 0x10
		::NEJLIGKNHCC* __4__this; // 0x18
		::Collections::Pooled::PooledDictionary_2<::System::Int64, ::UnityEngine::Vector3>* occupiedCandidates; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

	};
