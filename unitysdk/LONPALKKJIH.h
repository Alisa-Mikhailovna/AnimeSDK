#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFACHPPOANI.h"
class JDJIDCGFMNA;
namespace RPG::Client { class UIController; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonGenreModelHost_BEAKGEKOJPL; }
namespace RPG::Client::Promises { class Promise; }

#define LONPALKKJIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE570)
#define LONPALKKJIH_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xC7DE840)
#define LONPALKKJIH_DNDDLHHOIEO_OFFSET UNITYSDK_OFFSET(0xC7DE720)
#define LONPALKKJIH_FGFLGFHNNJH_OFFSET UNITYSDK_OFFSET(0xC7DE920)
#define LONPALKKJIH_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xC7DE8A0)

inline static constexpr unsigned int LONPALKKJIH_TypeDefinitionIndex = 86451;

	class LONPALKKJIH : public ::HFACHPPOANI
	{
	public:
		::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost_BEAKGEKOJPL* GJENCANHEJE; // 0x10
		::JDJIDCGFMNA* DEABDFEAGHL; // 0x18
		::RPG::Client::Promises::Promise* AMMPGAEDBKJ; // 0x20
		::System::Boolean CBIINGLAFKM; // 0x28
		::System::Boolean JCCMFDDCMOK; // 0x29
		::System::Void _ctor(::RPG::Client::UIController* a1, ::JDJIDCGFMNA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + LONPALKKJIH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void DNDDLHHOIEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONPALKKJIH_DNDDLHHOIEO_OFFSET))(this);
		}

		::System::Void OnTransitionEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONPALKKJIH_ONTRANSITIONEND_OFFSET))(this);
		}

		::System::Void DEHCLJMCHHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONPALKKJIH_DEHCLJMCHHO_OFFSET))(this);
		}

		::System::Void FGFLGFHNNJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONPALKKJIH_FGFLGFHNNJH_OFFSET))(this);
		}

	};
