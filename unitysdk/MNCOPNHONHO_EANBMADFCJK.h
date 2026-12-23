#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::LittleGame::FourRotateVoxel { class FourRotateVoxelStructGameView; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNCOPNHONHO_EANBMADFCJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA526F0)

inline static constexpr unsigned int MNCOPNHONHO_EANBMADFCJK_TypeDefinitionIndex = 80264;

	class MNCOPNHONHO_EANBMADFCJK : public ::System::Object
	{
	public:
		::System::Action* BEKGCBCIODA; // 0x10
		::System::Collections::Generic::List_1<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView*>* EPGHKAJKMKO; // 0x18
		::System::Single IAEMAGAKOIC; // 0x20
		::System::Single KOIHMNKNKHM; // 0x24
		::System::Int32 FEFFLFPMGOH; // 0x28
		::System::Boolean EJILNHIAEFK; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOPNHONHO_EANBMADFCJK_CTOR_OFFSET))(this);
		}

	};
