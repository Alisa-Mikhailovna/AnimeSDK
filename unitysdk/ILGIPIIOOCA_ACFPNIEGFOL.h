#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILGIPIIOOCA_LKAPAFFHKPH.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class PropCurveMoveStartMode_PinPong; }
namespace RPG::GameCore { class TaskContext; }

#define ILGIPIIOOCA_ACFPNIEGFOL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5C500)
#define ILGIPIIOOCA_ACFPNIEGFOL_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBE5BAB0)
#define ILGIPIIOOCA_ACFPNIEGFOL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE5C140)
#define ILGIPIIOOCA_ACFPNIEGFOL_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xBE5C0F0)
#define ILGIPIIOOCA_ACFPNIEGFOL_MKOKGDHCGBD_OFFSET UNITYSDK_OFFSET(0xBE5C0A0)

inline static constexpr unsigned int ILGIPIIOOCA_ACFPNIEGFOL_TypeDefinitionIndex = 60704;

	class ILGIPIIOOCA_ACFPNIEGFOL : public ::ILGIPIIOOCA_LKAPAFFHKPH
	{
	public:
		::RPG::GameCore::PropCurveMoveStartMode_PinPong* IGHAHBNLIJA; // 0x68
		::System::Single MOCAKIBAGMC; // 0x70
		::System::Boolean BIOKIICEFDC; // 0x74
		::System::Byte _padding0[0x3];
		::System::Single DCPHLKFNJFN; // 0x78
		::System::Single NFFPOFLMIDN; // 0x7C
		::System::Single BGFDCDEOEDP; // 0x80
		::System::Single HPCHCEFOKJB; // 0x84
		::System::Single KLJCDDBJHNE; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_ACFPNIEGFOL_CTOR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveMoveStartMode_PinPong* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStartMode_PinPong*))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_ACFPNIEGFOL_DLAILGNMFGI_OFFSET))(this, a1, a2);
		}

		::System::Single MKOKGDHCGBD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_ACFPNIEGFOL_MKOKGDHCGBD_OFFSET))(this);
		}

		::System::Void MHFNJCLKNMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_ACFPNIEGFOL_MHFNJCLKNMG_OFFSET))(this);
		}

		::System::Boolean LJOLGCNKIEH(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILGIPIIOOCA_ACFPNIEGFOL_LJOLGCNKIEH_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
