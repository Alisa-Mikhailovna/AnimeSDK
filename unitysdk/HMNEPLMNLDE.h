#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneUpdateMode.h"
namespace RPG::SimpRTX { class BakedSimpRTXAsset; }
namespace System { class String; }

inline static constexpr unsigned int HMNEPLMNLDE_TypeDefinitionIndex = 53966;

	struct alignas(8) HMNEPLMNLDE
	{
		::UnityEngine::Rendering::SimpRTXSceneUpdateMode ELPGEEMHFPP; // 0x10
		::System::Int32 FGBNMGOFFBE; // 0x14
		::System::Int32 HCCENPHPHOA; // 0x18
		::System::Single HBKKMDBDONE; // 0x1C
		::System::Int32 OGEBKMLHKFK; // 0x20
		::System::Int32 GGGLEEGLCDG; // 0x24
		::System::String* NHCDNGHOIBM; // 0x28
		::Il2CppArray<::RPG::SimpRTX::BakedSimpRTXAsset*>* EHKGLNDFDKB; // 0x30
	};
