#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILGIPIIOOCA_LKAPAFFHKPH.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class PropCurveMoveStartMode_Circle; }
namespace RPG::GameCore { class TaskContext; }

#define ILGIPIIOOCA_GCBJDHOLCKL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5C930)
#define ILGIPIIOOCA_GCBJDHOLCKL_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBE5B8B0)
#define ILGIPIIOOCA_GCBJDHOLCKL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE5C600)
#define ILGIPIIOOCA_GCBJDHOLCKL_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xBE5C5B0)
#define ILGIPIIOOCA_GCBJDHOLCKL_MKOKGDHCGBD_OFFSET UNITYSDK_OFFSET(0xBE5C560)

inline static constexpr unsigned int ILGIPIIOOCA_GCBJDHOLCKL_TypeDefinitionIndex = 60703;

	class ILGIPIIOOCA_GCBJDHOLCKL : public ::ILGIPIIOOCA_LKAPAFFHKPH
	{
	public:
		::RPG::GameCore::PropCurveMoveStartMode_Circle* IGHAHBNLIJA; // 0x68
		::System::Single HPCHCEFOKJB; // 0x70
		::System::Single DCPHLKFNJFN; // 0x74
		::System::Single KLJCDDBJHNE; // 0x78
		::System::Single NFFPOFLMIDN; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GCBJDHOLCKL_CTOR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveMoveStartMode_Circle* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStartMode_Circle*))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GCBJDHOLCKL_DLAILGNMFGI_OFFSET))(this, a1, a2);
		}

		::System::Single MKOKGDHCGBD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GCBJDHOLCKL_MKOKGDHCGBD_OFFSET))(this);
		}

		::System::Void MHFNJCLKNMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GCBJDHOLCKL_MHFNJCLKNMG_OFFSET))(this);
		}

		::System::Boolean LJOLGCNKIEH(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_GCBJDHOLCKL_LJOLGCNKIEH_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
