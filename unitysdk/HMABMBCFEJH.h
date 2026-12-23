#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/NoteInputResult.h"
#include "unitysdk/RPG/GameCore/InputNoteType.h"
#include "unitysdk/RPG/GameCore/NoteType.h"
#include "unitysdk/System/Object.h"
class HMABMBCFEJH;
class JOKBBIDAKOF;
class PLKOBHJHPEM;
namespace RPG::GameCore { class NoteConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMABMBCFEJH_CMKPHPAILMP_OFFSET UNITYSDK_OFFSET(0x17851030)
#define HMABMBCFEJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1784F1F0)
#define HMABMBCFEJH_FAPFNECBGKL_OFFSET UNITYSDK_OFFSET(0x17851690)
#define HMABMBCFEJH_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x17851810)
#define HMABMBCFEJH_GET_HASKEYDOWN_OFFSET UNITYSDK_OFFSET(0x17851750)
#define HMABMBCFEJH_GET_HASKEYUP_OFFSET UNITYSDK_OFFSET(0x17851770)
#define HMABMBCFEJH_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x17851710)
#define HMABMBCFEJH_GET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x17851850)
#define HMABMBCFEJH_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17851730)
#define HMABMBCFEJH_GET_KEYDOWNRESULT_OFFSET UNITYSDK_OFFSET(0x17851790)
#define HMABMBCFEJH_GET_KEYUPRESULT_OFFSET UNITYSDK_OFFSET(0x178517B0)
#define HMABMBCFEJH_GET_NOTETYPE_OFFSET UNITYSDK_OFFSET(0x17851830)
#define HMABMBCFEJH_GET_OWNERGROUP_OFFSET UNITYSDK_OFFSET(0x178517D0)
#define HMABMBCFEJH_GET_PRESSTIME_OFFSET UNITYSDK_OFFSET(0x17851870)
#define HMABMBCFEJH_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x178517F0)
#define HMABMBCFEJH_IGHEJONENJH_OFFSET UNITYSDK_OFFSET(0x178504E0)
#define HMABMBCFEJH_JEMHLHGJFHM_OFFSET UNITYSDK_OFFSET(0x17850F90)
#define HMABMBCFEJH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1784FFF0)
#define HMABMBCFEJH_KBADALMFDJH_OFFSET UNITYSDK_OFFSET(0x17850EE0)
#define HMABMBCFEJH_KLOMMNGBMDL_OFFSET UNITYSDK_OFFSET(0x17851280)
#define HMABMBCFEJH_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x17851070)
#define HMABMBCFEJH_OHBMPHAJKEP_OFFSET UNITYSDK_OFFSET(0x178514B0)
#define HMABMBCFEJH_PIGHCJOFJMF_OFFSET UNITYSDK_OFFSET(0x17850FF0)
#define HMABMBCFEJH_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x17851820)
#define HMABMBCFEJH_SET_HASKEYDOWN_OFFSET UNITYSDK_OFFSET(0x17851760)
#define HMABMBCFEJH_SET_HASKEYUP_OFFSET UNITYSDK_OFFSET(0x17851780)
#define HMABMBCFEJH_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x17851720)
#define HMABMBCFEJH_SET_INPUTTYPE_OFFSET UNITYSDK_OFFSET(0x17851860)
#define HMABMBCFEJH_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17851740)
#define HMABMBCFEJH_SET_KEYDOWNRESULT_OFFSET UNITYSDK_OFFSET(0x178517A0)
#define HMABMBCFEJH_SET_KEYUPRESULT_OFFSET UNITYSDK_OFFSET(0x178517C0)
#define HMABMBCFEJH_SET_NOTETYPE_OFFSET UNITYSDK_OFFSET(0x17851840)
#define HMABMBCFEJH_SET_OWNERGROUP_OFFSET UNITYSDK_OFFSET(0x178517E0)
#define HMABMBCFEJH_SET_PRESSTIME_OFFSET UNITYSDK_OFFSET(0x17851880)
#define HMABMBCFEJH_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x17851800)

inline static constexpr unsigned int HMABMBCFEJH_TypeDefinitionIndex = 62614;

	class HMABMBCFEJH : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* LKJJFEFJGID; // 0x10
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* DKMAANGBIAO; // 0x18
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* HBNCHDPEDGG; // 0x20
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* BHEFFFDPGHM; // 0x28
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* JKHGCKDHAAN; // 0x30
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* LFHMFMNDBNF; // 0x38
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* JGBHKIKKABP; // 0x40
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* LMOHCFMKIIE; // 0x48
		::JOKBBIDAKOF* _OwnerGroup_k__BackingField; // 0x50
		::System::Collections::Generic::List_1<::PLKOBHJHPEM*>* AOCOFKCFFHE; // 0x58
		::RPG::Client::NoteInputResult _KeyUpResult_k__BackingField; // 0x60
		::System::Single _StartTime_k__BackingField; // 0x64
		::RPG::GameCore::NoteType _NoteType_k__BackingField; // 0x68
		::RPG::Client::NoteInputResult _KeyDownResult_k__BackingField; // 0x6C
		::System::Single _EndTime_k__BackingField; // 0x70
		::RPG::GameCore::InputNoteType _InputType_k__BackingField; // 0x74
		::System::Boolean _IsActive_k__BackingField; // 0x78
		::System::Boolean _HasKeyDown_k__BackingField; // 0x79
		::System::Boolean DDDMMHJBCHO; // 0x7A
		::System::Boolean _HasKeyUp_k__BackingField; // 0x7B
		::System::Int32 _Index_k__BackingField; // 0x7C
		::System::Single NJOLMHEDFGM; // 0x80
		::System::Single _PressTime_k__BackingField; // 0x84
		::System::Void _ctor(::JOKBBIDAKOF* a1, ::RPG::GameCore::NoteConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JOKBBIDAKOF*, ::RPG::GameCore::NoteConfig*))((::PBYTE)hIl2Cpp + HMABMBCFEJH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Boolean KBADALMFDJH(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_KBADALMFDJH_OFFSET))(this, a1);
		}

		::System::Boolean JEMHLHGJFHM(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_JEMHLHGJFHM_OFFSET))(this, a1);
		}

		::System::Void PIGHCJOFJMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_PIGHCJOFJMF_OFFSET))(this);
		}

		::System::Void CMKPHPAILMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_CMKPHPAILMP_OFFSET))(this);
		}

		::System::Void LJBCDJNNBJH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::HMABMBCFEJH* KLOMMNGBMDL(::System::Single a1)
		{
			return ((::HMABMBCFEJH*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_KLOMMNGBMDL_OFFSET))(this, a1);
		}

		::System::Boolean OHBMPHAJKEP(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_OHBMPHAJKEP_OFFSET))(this, a1);
		}

		::System::Single FAPFNECBGKL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_FAPFNECBGKL_OFFSET))(this);
		}

		::System::Void IGHEJONENJH(::RPG::Client::NoteInputResult a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NoteInputResult, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HMABMBCFEJH_IGHEJONENJH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_INDEX_OFFSET))(this, a1);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_IsActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_ISACTIVE_OFFSET))(this, a1);
		}

		::System::Boolean get_HasKeyDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_HASKEYDOWN_OFFSET))(this);
		}

		::System::Void set_HasKeyDown(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_HASKEYDOWN_OFFSET))(this, a1);
		}

		::System::Boolean get_HasKeyUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_HASKEYUP_OFFSET))(this);
		}

		::System::Void set_HasKeyUp(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_HASKEYUP_OFFSET))(this, a1);
		}

		::RPG::Client::NoteInputResult get_KeyDownResult()
		{
			return ((::RPG::Client::NoteInputResult(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_KEYDOWNRESULT_OFFSET))(this);
		}

		::System::Void set_KeyDownResult(::RPG::Client::NoteInputResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NoteInputResult))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_KEYDOWNRESULT_OFFSET))(this, a1);
		}

		::RPG::Client::NoteInputResult get_KeyUpResult()
		{
			return ((::RPG::Client::NoteInputResult(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_KEYUPRESULT_OFFSET))(this);
		}

		::System::Void set_KeyUpResult(::RPG::Client::NoteInputResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::NoteInputResult))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_KEYUPRESULT_OFFSET))(this, a1);
		}

		::JOKBBIDAKOF* get_OwnerGroup()
		{
			return ((::JOKBBIDAKOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_OWNERGROUP_OFFSET))(this);
		}

		::System::Void set_OwnerGroup(::JOKBBIDAKOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOKBBIDAKOF*))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_OWNERGROUP_OFFSET))(this, a1);
		}

		::System::Single get_StartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_STARTTIME_OFFSET))(this);
		}

		::System::Void set_StartTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_STARTTIME_OFFSET))(this, a1);
		}

		::System::Single get_EndTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void set_EndTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_ENDTIME_OFFSET))(this, a1);
		}

		::RPG::GameCore::NoteType get_NoteType()
		{
			return ((::RPG::GameCore::NoteType(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_NOTETYPE_OFFSET))(this);
		}

		::System::Void set_NoteType(::RPG::GameCore::NoteType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::NoteType))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_NOTETYPE_OFFSET))(this, a1);
		}

		::RPG::GameCore::InputNoteType get_InputType()
		{
			return ((::RPG::GameCore::InputNoteType(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_INPUTTYPE_OFFSET))(this);
		}

		::System::Void set_InputType(::RPG::GameCore::InputNoteType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::InputNoteType))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_INPUTTYPE_OFFSET))(this, a1);
		}

		::System::Single get_PressTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMABMBCFEJH_GET_PRESSTIME_OFFSET))(this);
		}

		::System::Void set_PressTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMABMBCFEJH_SET_PRESSTIME_OFFSET))(this, a1);
		}

	};
