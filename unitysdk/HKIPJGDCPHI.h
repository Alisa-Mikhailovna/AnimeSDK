#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define HKIPJGDCPHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1781AB50)

inline static constexpr unsigned int HKIPJGDCPHI_TypeDefinitionIndex = 49989;

	class HKIPJGDCPHI : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIPJGDCPHI_CTOR_OFFSET))(this);
		}

	};
