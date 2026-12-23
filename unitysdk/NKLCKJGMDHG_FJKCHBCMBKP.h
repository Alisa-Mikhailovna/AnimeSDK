#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define NKLCKJGMDHG_FJKCHBCMBKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCD9F0)

inline static constexpr unsigned int NKLCKJGMDHG_FJKCHBCMBKP_TypeDefinitionIndex = 75029;

	class NKLCKJGMDHG_FJKCHBCMBKP : public ::System::Object
	{
	public:
		::UnityEngine::Animator* NJCCNHEIEBP; // 0x10
		::UnityEngine::Transform* NLBFEAGJNOL; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLCKJGMDHG_FJKCHBCMBKP_CTOR_OFFSET))(this);
		}

	};
