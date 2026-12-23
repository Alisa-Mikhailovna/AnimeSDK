#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJNLFMNBGCI_StateType.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonStoryLevelProgress.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class CNBNDIABOEF;
class DCMMECFNOGI;
class ELBHNNFELPJ;
class KHMGBDMCLLI;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Object; }
namespace System { class String; }

#define KHMGBDMCLLI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC393E00)
#define KHMGBDMCLLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC394380)
#define KHMGBDMCLLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC394660)
#define KHMGBDMCLLI_DJGPAAGFOBO_OFFSET UNITYSDK_OFFSET(0xC393DC0)
#define KHMGBDMCLLI_DNNOGFKAHEH_OFFSET UNITYSDK_OFFSET(0xC3943A0)
#define KHMGBDMCLLI_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC393D30)
#define KHMGBDMCLLI_GET_CLICK_OFFSET UNITYSDK_OFFSET(0xC393CB0)
#define KHMGBDMCLLI_GET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D50)
#define KHMGBDMCLLI_GET_ISCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xC393CF0)
#define KHMGBDMCLLI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC393D10)
#define KHMGBDMCLLI_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xC393D90)
#define KHMGBDMCLLI_GET_SHOULDPLAYUNLOCK_OFFSET UNITYSDK_OFFSET(0xC393DB0)
#define KHMGBDMCLLI_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC393CD0)
#define KHMGBDMCLLI_GET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D70)
#define KHMGBDMCLLI_KPPGMMACPGG_OFFSET UNITYSDK_OFFSET(0xC394560)
#define KHMGBDMCLLI_LLLAEGFHOBN_OFFSET UNITYSDK_OFFSET(0xC394490)
#define KHMGBDMCLLI_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC393D40)
#define KHMGBDMCLLI_SET_CLICK_OFFSET UNITYSDK_OFFSET(0xC393CC0)
#define KHMGBDMCLLI_SET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D60)
#define KHMGBDMCLLI_SET_ISCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xC393D00)
#define KHMGBDMCLLI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC393D20)
#define KHMGBDMCLLI_SET_REDDOT_OFFSET UNITYSDK_OFFSET(0xC393DA0)
#define KHMGBDMCLLI_SET_STATE_OFFSET UNITYSDK_OFFSET(0xC393CE0)
#define KHMGBDMCLLI_SET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D80)
#define KHMGBDMCLLI__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONLEVELSELECTSTORYLEVELVIEWMODEL_GET_UNLOCKSTARTED_B__47_0_OFFSET UNITYSDK_OFFSET(0xC394780)

inline static constexpr unsigned int KHMGBDMCLLI_TypeDefinitionIndex = 86623;

	class KHMGBDMCLLI : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* NMHCIAAFJBI; // 0x10
		::R3::Observable_1<::System::Object*>* _State_k__BackingField; // 0x18
		::ELBHNNFELPJ* GIDENCKBAIO; // 0x20
		::R3::Observable_1<::System::String*>* _AvatarIconPath_k__BackingField; // 0x28
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* _ShouldPlayUnlock_k__BackingField; // 0x30
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsCurrentLevel_k__BackingField; // 0x40
		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* _RedDot_k__BackingField; // 0x48
		::R3::Observable_1<::System::Int32>* _TotalNodeCount_k__BackingField; // 0x50
		::CNBNDIABOEF* NJFMOKMKBDC; // 0x58
		::R3::Observer_1<::R3::Unit>* _Click_k__BackingField; // 0x60
		::R3::Observable_1<::System::Int32>* _FinishedNodeCount_k__BackingField; // 0x68
		::System::Boolean GFAMGLFOMGI; // 0x70
		::System::Byte _padding0[0x3];
		::System::UInt32 IDIGJDGHLKN; // 0x74
		::System::Void _ctor(::System::UInt32 a1, ::ELBHNNFELPJ* a2, ::R3::ReactiveProperty_1<::System::Boolean>* a3, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::ELBHNNFELPJ*, ::R3::ReactiveProperty_1<::System::Boolean>*, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observer_1<::R3::Unit>* get_Click()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_CLICK_OFFSET))(this);
		}

		::System::Void set_Click(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_CLICK_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Object*>* get_State()
		{
			return ((::R3::Observable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::R3::Observable_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_STATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCurrentLevel()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_ISCURRENTLEVEL_OFFSET))(this);
		}

		::System::Void set_IsCurrentLevel(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_ISCURRENTLEVEL_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AvatarIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_AvatarIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_AVATARICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_FinishedNodeCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_FINISHEDNODECOUNT_OFFSET))(this);
		}

		::System::Void set_FinishedNodeCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_FINISHEDNODECOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_TotalNodeCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_TOTALNODECOUNT_OFFSET))(this);
		}

		::System::Void set_TotalNodeCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_TOTALNODECOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* get_RedDot()
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_REDDOT_OFFSET))(this);
		}

		::System::Void set_RedDot(::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_SET_REDDOT_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* get_ShouldPlayUnlock()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_GET_SHOULDPLAYUNLOCK_OFFSET))(this);
		}

		::System::UInt32 DJGPAAGFOBO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_DJGPAAGFOBO_OFFSET))(this);
		}

		static ::KHMGBDMCLLI* BPLPBPMEODA(::DCMMECFNOGI* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observable_1<::System::Int32>* a3, ::ELBHNNFELPJ* a4, ::R3::Observer_1<::R3::Unit>* a5)
		{
			return ((::KHMGBDMCLLI*(*)(::DCMMECFNOGI*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Int32>*, ::ELBHNNFELPJ*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void DNNOGFKAHEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_DNNOGFKAHEH_OFFSET))(this);
		}

		static ::PJNLFMNBGCI_StateType LLLAEGFHOBN(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress a1, ::System::Boolean a2)
		{
			return ((::PJNLFMNBGCI_StateType(*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress, ::System::Boolean))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_LLLAEGFHOBN_OFFSET))(a1, a2);
		}

		::R3::Observer_1<::R3::Unit>* KPPGMMACPGG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_KPPGMMACPGG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMGBDMCLLI_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b__47_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KHMGBDMCLLI__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONLEVELSELECTSTORYLEVELVIEWMODEL_GET_UNLOCKSTARTED_B__47_0_OFFSET))(this, a1);
		}

	};
