#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class MonoEffect; }

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_KKOPNEKPALA_CTOR_OFFSET UNITYSDK_OFFSET(0xE895010)

namespace RPG::Client::LittleGame::FourRotateVoxel
{
	inline static constexpr unsigned int FourRotateVoxelGameStartCurve_KKOPNEKPALA_TypeDefinitionIndex = 80418;

	class FourRotateVoxelGameStartCurve_KKOPNEKPALA : public ::System::Object
	{
	public:
		::RPG::Client::MonoEffect* HEIHBJEEGPB; // 0x10
		::System::Single HKAFGIGIOIM; // 0x18
		::System::UInt32 NOPJJBBDMGO; // 0x1C
		::System::Single FFGJKEHMKDP; // 0x20
		::System::Boolean NBAMBCOKBCI; // 0x24
		::System::Boolean MKAHJABPEPA; // 0x25
		::System::Boolean GJILHKKPEKP; // 0x26
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 IAAHNOFKNGN; // 0x28
		::System::Single CNOELHGCKJJ; // 0x34
		::UnityEngine::Vector3 CNFKIHNOOCJ; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMESTARTCURVE_KKOPNEKPALA_CTOR_OFFSET))(this);
		}

	};
}
