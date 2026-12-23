#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/FourRotateVoxel/FourRotateVoxelGameViewCoord.h"
#include "unitysdk/System/Object.h"
class INMMPMDELKE;
namespace RPG::GameCore { class FourRotateVoxelFinishPointConfig; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define HIECHPAKPFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01BF0)

inline static constexpr unsigned int HIECHPAKPFL_TypeDefinitionIndex = 44862;

	class HIECHPAKPFL : public ::System::Object
	{
	public:
		::System::Action* CLOCJNLFPPP; // 0x10
		::UnityEngine::GameObject* CDANMPGNPHN; // 0x18
		::System::Action* MGJLINFADJK; // 0x20
		::INMMPMDELKE* OFHDAHHPNPJ; // 0x28
		::RPG::GameCore::FourRotateVoxelFinishPointConfig* DOCBCODGIEH; // 0x30
		::System::Int32 BGOFFMAFPNM; // 0x38
		::System::Boolean KAGICIAJEEA; // 0x3C
		::System::Boolean IIDHHGEICBB; // 0x3D
		::System::Boolean HCDIMDELHDA; // 0x3E
		::System::Byte _padding0[0x1];
		::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord GCGIFJAEHLP; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIECHPAKPFL_CTOR_OFFSET))(this);
		}

	};
