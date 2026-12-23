#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILGIPIIOOCA_LKAPAFFHKPH.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class PropCurveMoveStartMode_Normal; }
namespace RPG::GameCore { class TaskContext; }

#define ILGIPIIOOCA_GFBILKKJNEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5CC50)
#define ILGIPIIOOCA_GFBILKKJNEG_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBE5B4D0)
#define ILGIPIIOOCA_GFBILKKJNEG_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE5CA00)
#define ILGIPIIOOCA_GFBILKKJNEG_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xBE5C9B0)
#define ILGIPIIOOCA_GFBILKKJNEG_MKOKGDHCGBD_OFFSET UNITYSDK_OFFSET(0xBE5C960)

inline static constexpr unsigned int ILGIPIIOOCA_GFBILKKJNEG_TypeDefinitionIndex = 60701;

	class ILGIPIIOOCA_GFBILKKJNEG : public ::ILGIPIIOOCA_LKAPAFFHKPH
	{
	public:
		::RPG::GameCore::PropCurveMoveStartMode_Normal* IGHAHBNLIJA; // 0x68
		::System::Single HPCHCEFOKJB; // 0x70
		::System::Single KLJCDDBJHNE; // 0x74
		::System::Single IEHDPCLAJPD; // 0x78
		::System::Single DCPHLKFNJFN; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GFBILKKJNEG_CTOR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveMoveStartMode_Normal* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStartMode_Normal*))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GFBILKKJNEG_DLAILGNMFGI_OFFSET))(this, a1, a2);
		}

		::System::Single MKOKGDHCGBD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GFBILKKJNEG_MKOKGDHCGBD_OFFSET))(this);
		}

		::System::Void MHFNJCLKNMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GFBILKKJNEG_MHFNJCLKNMG_OFFSET))(this);
		}

		::System::Boolean LJOLGCNKIEH(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GFBILKKJNEG_LJOLGCNKIEH_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
