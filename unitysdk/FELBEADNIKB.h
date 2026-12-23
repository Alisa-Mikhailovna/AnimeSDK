#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class FELBEADNIKB;
class NAPMNOHFIME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FELBEADNIKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17166DD0)
#define FELBEADNIKB_CTOR_OFFSET UNITYSDK_OFFSET(0x171668D0)
#define FELBEADNIKB_DEJBOJLMAOG_OFFSET UNITYSDK_OFFSET(0x17166F60)
#define FELBEADNIKB_GET_BUFFPARAMETER_OFFSET UNITYSDK_OFFSET(0x17166A80)
#define FELBEADNIKB_GET_BUFFTAGS_OFFSET UNITYSDK_OFFSET(0x171669A0)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONADD_OFFSET UNITYSDK_OFFSET(0x171669E0)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A20)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONREMOVE_OFFSET UNITYSDK_OFFSET(0x17166A00)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONTURNEND_OFFSET UNITYSDK_OFFSET(0x17166A40)
#define FELBEADNIKB_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17166920)
#define FELBEADNIKB_GET_GLOSSARYHITNAME_OFFSET UNITYSDK_OFFSET(0x17166960)
#define FELBEADNIKB_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x17166940)
#define FELBEADNIKB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17166980)
#define FELBEADNIKB_GET_ID_OFFSET UNITYSDK_OFFSET(0x171668E0)
#define FELBEADNIKB_GET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AC0)
#define FELBEADNIKB_GET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AA0)
#define FELBEADNIKB_GET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A60)
#define FELBEADNIKB_GET_ISSHOWINBUFFLISTVIEW_OFFSET UNITYSDK_OFFSET(0x17166AE0)
#define FELBEADNIKB_GET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0x171669C0)
#define FELBEADNIKB_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17166900)
#define FELBEADNIKB_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0x17166B00)
#define FELBEADNIKB_SET_BUFFPARAMETER_OFFSET UNITYSDK_OFFSET(0x17166A90)
#define FELBEADNIKB_SET_BUFFTAGS_OFFSET UNITYSDK_OFFSET(0x171669B0)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONADD_OFFSET UNITYSDK_OFFSET(0x171669F0)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A30)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONREMOVE_OFFSET UNITYSDK_OFFSET(0x17166A10)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONTURNEND_OFFSET UNITYSDK_OFFSET(0x17166A50)
#define FELBEADNIKB_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17166930)
#define FELBEADNIKB_SET_GLOSSARYHITNAME_OFFSET UNITYSDK_OFFSET(0x17166970)
#define FELBEADNIKB_SET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x17166950)
#define FELBEADNIKB_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17166990)
#define FELBEADNIKB_SET_ID_OFFSET UNITYSDK_OFFSET(0x171668F0)
#define FELBEADNIKB_SET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AD0)
#define FELBEADNIKB_SET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AB0)
#define FELBEADNIKB_SET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A70)
#define FELBEADNIKB_SET_ISSHOWINBUFFLISTVIEW_OFFSET UNITYSDK_OFFSET(0x17166AF0)
#define FELBEADNIKB_SET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0x171669D0)
#define FELBEADNIKB_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17166910)

inline static constexpr unsigned int FELBEADNIKB_TypeDefinitionIndex = 85987;

	class FELBEADNIKB : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>* _BuffTags_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _CastSkillEffectsOnRemove_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _CastSkillEffectsOnAdd_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _CastSkillEffectsOnNewTurn_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _CastSkillEffectsOnTurnEnd_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _BuffParameter_k__BackingField; // 0x38
		::System::String* _IconPath_k__BackingField; // 0x40
		::System::UInt32 _MaxStack_k__BackingField; // 0x48
		::System::Boolean _IsShowInBuffListView_k__BackingField; // 0x4C
		::System::Boolean _IsReduceAllBuffStackOnNewTurn_k__BackingField; // 0x4D
		::System::Boolean _IsReduceOneBuffStackOnNewTurn_k__BackingField; // 0x4E
		::System::Boolean _IsCastPerBuffStackOnNewTurn_k__BackingField; // 0x4F
		::System::UInt32 _ID_k__BackingField; // 0x50
		::System::UInt32 _GlossaryID_k__BackingField; // 0x54
		::RPG::Client::TextID _Description_k__BackingField; // 0x58
		::RPG::Client::TextID _GlossaryHitName_k__BackingField; // 0x68
		::RPG::Client::TextID _Name_k__BackingField; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::UInt32 get_GlossaryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_GLOSSARYID_OFFSET))(this);
		}

		::System::Void set_GlossaryID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_GLOSSARYID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_GlossaryHitName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_GLOSSARYHITNAME_OFFSET))(this);
		}

		::System::Void set_GlossaryHitName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_GLOSSARYHITNAME_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>* get_BuffTags()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_BUFFTAGS_OFFSET))(this);
		}

		::System::Void set_BuffTags(::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MENGLBIJAFM>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_BUFFTAGS_OFFSET))(this, a1);
		}

		::System::UInt32 get_MaxStack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_MAXSTACK_OFFSET))(this);
		}

		::System::Void set_MaxStack(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_MAXSTACK_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_CastSkillEffectsOnAdd()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_CASTSKILLEFFECTSONADD_OFFSET))(this);
		}

		::System::Void set_CastSkillEffectsOnAdd(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_CASTSKILLEFFECTSONADD_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_CastSkillEffectsOnRemove()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_CASTSKILLEFFECTSONREMOVE_OFFSET))(this);
		}

		::System::Void set_CastSkillEffectsOnRemove(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_CASTSKILLEFFECTSONREMOVE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_CastSkillEffectsOnNewTurn()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_CASTSKILLEFFECTSONNEWTURN_OFFSET))(this);
		}

		::System::Void set_CastSkillEffectsOnNewTurn(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_CASTSKILLEFFECTSONNEWTURN_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_CastSkillEffectsOnTurnEnd()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_CASTSKILLEFFECTSONTURNEND_OFFSET))(this);
		}

		::System::Void set_CastSkillEffectsOnTurnEnd(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_CASTSKILLEFFECTSONTURNEND_OFFSET))(this, a1);
		}

		::System::Boolean get_IsReduceOneBuffStackOnNewTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET))(this);
		}

		::System::Void set_IsReduceOneBuffStackOnNewTurn(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_BuffParameter()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_BUFFPARAMETER_OFFSET))(this);
		}

		::System::Void set_BuffParameter(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_BUFFPARAMETER_OFFSET))(this, a1);
		}

		::System::Boolean get_IsReduceAllBuffStackOnNewTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET))(this);
		}

		::System::Void set_IsReduceAllBuffStackOnNewTurn(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET))(this, a1);
		}

		::System::Boolean get_IsCastPerBuffStackOnNewTurn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET))(this);
		}

		::System::Void set_IsCastPerBuffStackOnNewTurn(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET))(this, a1);
		}

		::System::Boolean get_IsShowInBuffListView()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELBEADNIKB_GET_ISSHOWINBUFFLISTVIEW_OFFSET))(this);
		}

		::System::Void set_IsShowInBuffListView(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELBEADNIKB_SET_ISSHOWINBUFFLISTVIEW_OFFSET))(this, a1);
		}

		::System::Boolean PBLOPPPDMEB(::MENGLBIJAFM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MENGLBIJAFM))((::PBYTE)hIl2Cpp + FELBEADNIKB_PBLOPPPDMEB_OFFSET))(this, a1);
		}

		static ::FELBEADNIKB* BPLPBPMEODA(::System::UInt32 a1, ::BGIOALBOEEE* a2)
		{
			return ((::FELBEADNIKB*(*)(::System::UInt32, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + FELBEADNIKB_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* DEJBOJLMAOG(::Il2CppArray<::System::UInt32>* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::Il2CppArray<::System::UInt32>*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + FELBEADNIKB_DEJBOJLMAOG_OFFSET))(a1, a2);
		}

	};
