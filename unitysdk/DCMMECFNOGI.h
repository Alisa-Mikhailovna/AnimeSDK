#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonStoryLevelProgress.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BOGALJJMKCM;
class DCMMECFNOGI;
class FKIAKJIEDFP;
class JDJIDCGFMNA;
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class String; }

#define DCMMECFNOGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF873BF0)
#define DCMMECFNOGI_CTOR_OFFSET UNITYSDK_OFFSET(0xF873E50)
#define DCMMECFNOGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF873E80)
#define DCMMECFNOGI_EEDBFFPIEPE_OFFSET UNITYSDK_OFFSET(0xF873F20)
#define DCMMECFNOGI_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xF873BC0)
#define DCMMECFNOGI_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF873BB0)
#define DCMMECFNOGI_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF873B90)
#define DCMMECFNOGI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF873BA0)
#define DCMMECFNOGI_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF873BE0)
#define DCMMECFNOGI_GET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF873BD0)

inline static constexpr unsigned int DCMMECFNOGI_TypeDefinitionIndex = 86022;

	class DCMMECFNOGI : public ::System::Object
	{
	public:
		::System::String* _AvatarIconPath_k__BackingField; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>* _Progress_k__BackingField; // 0x18
		::RPG::Client::TextID _Name_k__BackingField; // 0x20
		::System::Int32 _TotalNodeCount_k__BackingField; // 0x30
		::System::UInt32 _AvatarID_k__BackingField; // 0x34
		::System::UInt32 _LevelID_k__BackingField; // 0x38
		::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::System::UInt32 a3, ::System::String* a4, ::System::Int32 a5, ::R3::ReadOnlyReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, ::System::Int32, ::R3::ReadOnlyReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>*))((::PBYTE)hIl2Cpp + DCMMECFNOGI_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_LEVELID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_AVATARID_OFFSET))(this);
		}

		::System::String* get_AvatarIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Int32 get_TotalNodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_TOTALNODECOUNT_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>* get_Progress()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_GET_PROGRESS_OFFSET))(this);
		}

		static ::DCMMECFNOGI* BPLPBPMEODA(::FKIAKJIEDFP* a1, ::JDJIDCGFMNA* a2, ::System::Int32 a3, ::R3::ReadOnlyReactiveProperty_1<::BOGALJJMKCM*>* a4)
		{
			return ((::DCMMECFNOGI*(*)(::FKIAKJIEDFP*, ::JDJIDCGFMNA*, ::System::Int32, ::R3::ReadOnlyReactiveProperty_1<::BOGALJJMKCM*>*))((::PBYTE)hIl2Cpp + DCMMECFNOGI_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMMECFNOGI_DISPOSE_OFFSET))(this);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress EEDBFFPIEPE(::BOGALJJMKCM* a1, ::System::UInt32 a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress(*)(::BOGALJJMKCM*, ::System::UInt32))((::PBYTE)hIl2Cpp + DCMMECFNOGI_EEDBFFPIEPE_OFFSET))(a1, a2);
		}

	};
