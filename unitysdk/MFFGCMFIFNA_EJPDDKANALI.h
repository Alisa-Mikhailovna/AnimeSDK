#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cinemachine { class CinemachineCRPVirtualCamera; }
namespace UnityEngine::Rendering { class CRPVirtualCamera; }

#define MFFGCMFIFNA_EJPDDKANALI_CTOR_OFFSET UNITYSDK_OFFSET(0xC928200)

inline static constexpr unsigned int MFFGCMFIFNA_EJPDDKANALI_TypeDefinitionIndex = 63206;

	class MFFGCMFIFNA_EJPDDKANALI : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CRPVirtualCamera* NEFNCKGGCEN; // 0x10
		::Cinemachine::CinemachineCRPVirtualCamera* APNIMMDOLMO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFGCMFIFNA_EJPDDKANALI_CTOR_OFFSET))(this);
		}

	};
