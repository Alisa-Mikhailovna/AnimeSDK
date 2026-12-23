#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FCIOOGOLADO_BMIGLLMBGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x170FEE00)

inline static constexpr unsigned int FCIOOGOLADO_BMIGLLMBGLE_TypeDefinitionIndex = 72764;

	class FCIOOGOLADO_BMIGLLMBGLE : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Plane>* GACDMFGMLLG; // 0x10
		::UnityEngine::Vector3 OEONAPNANAP; // 0x18
		::UnityEngine::Vector3 EEJDCBFFHBG; // 0x24
		::UnityEngine::Vector3 LHFLFLMBKHO; // 0x30
		::UnityEngine::Vector3 NOPOHLMGIKO; // 0x3C
		::UnityEngine::Vector3 CGPCOIODOFF; // 0x48
		::UnityEngine::Vector3 PNJAOGEHACI; // 0x54
		::UnityEngine::Vector3 HFECKMEEHGC; // 0x60
		::System::Single FJDHGKACIHD; // 0x6C
		::System::Single NBICJIPDPGM; // 0x70
		::System::Boolean MNOIHLOPPLP; // 0x74
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 NAANAAMADFI; // 0x78
		::UnityEngine::Vector3 KBKDOPKJJDK; // 0x84
		::UnityEngine::Vector3 NCGAGOKFHGE; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIOOGOLADO_BMIGLLMBGLE_CTOR_OFFSET))(this);
		}

	};
