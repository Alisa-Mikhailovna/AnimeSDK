#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NNEDFJMPCCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD40D60)
#define NNEDFJMPCCK_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xCD40E70)

inline static constexpr unsigned int NNEDFJMPCCK_TypeDefinitionIndex = 49633;

	class NNEDFJMPCCK : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 LJDHGFECMHJ; // 0x10
		::UnityEngine::Vector3 OJOMJHOMPCC; // 0x1C
		::System::Single MLKAGGJKCGN; // 0x28
		::System::Single GCJMFBKLGHI; // 0x2C
		::System::Void _ctor(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NNEDFJMPCCK_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 DNFGFHMNDEF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEDFJMPCCK_DNFGFHMNDEF_OFFSET))(this);
		}

	};
