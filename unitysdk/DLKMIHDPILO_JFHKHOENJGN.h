#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::LittleGame::FourRotateVoxel { class FourRotateVoxelStructGameView; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define DLKMIHDPILO_JFHKHOENJGN_CTOR_OFFSET UNITYSDK_OFFSET(0x11680F30)
#define DLKMIHDPILO_JFHKHOENJGN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1167FA50)

inline static constexpr unsigned int DLKMIHDPILO_JFHKHOENJGN_TypeDefinitionIndex = 80389;

	class DLKMIHDPILO_JFHKHOENJGN : public ::System::Object
	{
	public:
		::UnityEngine::Transform* BJFJJPKBIJH; // 0x10
		::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* MEFLGMJLNIJ; // 0x18
		::System::Collections::Generic::List_1<::System::Single>* IHMAFDEHKBH; // 0x20
		::UnityEngine::Vector3 NKMFGLAOHOF; // 0x28
		::UnityEngine::Quaternion ADOMOMAIGNM; // 0x34
		::System::Single DJCLLOAGJEE; // 0x44
		::System::Single CNOELHGCKJJ; // 0x48
		::System::Boolean GAFBLCMLKDN; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKMIHDPILO_JFHKHOENJGN_CTOR_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKMIHDPILO_JFHKHOENJGN_HADOHLNHHGB_OFFSET))(this);
		}

	};
