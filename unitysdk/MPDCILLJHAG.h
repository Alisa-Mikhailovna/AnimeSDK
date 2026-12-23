#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooHoleType.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MPDCILLJHAG_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xCA971F0)
#define MPDCILLJHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xCA96E00)
#define MPDCILLJHAG_GBGPHNLJDAO_OFFSET UNITYSDK_OFFSET(0xCA970C0)
#define MPDCILLJHAG_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D10)
#define MPDCILLJHAG_GET_HOLETYPE_OFFSET UNITYSDK_OFFSET(0xCA96C30)
#define MPDCILLJHAG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCA96C20)
#define MPDCILLJHAG_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCA96CD0)
#define MPDCILLJHAG_GET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CB0)
#define MPDCILLJHAG_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96C90)
#define MPDCILLJHAG_GET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xCA96C70)
#define MPDCILLJHAG_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xCA96CF0)
#define MPDCILLJHAG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCA96C50)
#define MPDCILLJHAG_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xCA97280)
#define MPDCILLJHAG_IGJJMLEJELD_OFFSET UNITYSDK_OFFSET(0xCA96D80)
#define MPDCILLJHAG_INFKOIPPBKC_OFFSET UNITYSDK_OFFSET(0xCA97230)
#define MPDCILLJHAG_KPGODAEJIMM_OFFSET UNITYSDK_OFFSET(0xCA96D30)
#define MPDCILLJHAG_LLEPNCCEILB_OFFSET UNITYSDK_OFFSET(0xCA97150)
#define MPDCILLJHAG_MPLMAKENGIA_OFFSET UNITYSDK_OFFSET(0xCA96E10)
#define MPDCILLJHAG_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D20)
#define MPDCILLJHAG_SET_HOLETYPE_OFFSET UNITYSDK_OFFSET(0xCA96C40)
#define MPDCILLJHAG_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCA96CE0)
#define MPDCILLJHAG_SET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CC0)
#define MPDCILLJHAG_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCA96CA0)
#define MPDCILLJHAG_SET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xCA96C80)
#define MPDCILLJHAG_SET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xCA96D00)
#define MPDCILLJHAG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCA96C60)

inline static constexpr unsigned int MPDCILLJHAG_TypeDefinitionIndex = 87683;

	class MPDCILLJHAG : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _LevelIDs_k__BackingField; // 0x10
		::RPG::GameCore::BangbooHoleType _HoleType_k__BackingField; // 0x18
		::System::UInt32 _CurrentWave_k__BackingField; // 0x1C
		::System::UInt32 _ID_k__BackingField; // 0x20
		::System::Boolean _IsUnlocked_k__BackingField; // 0x24
		::System::Boolean _IsNewlyUnlocked_k__BackingField; // 0x25
		::System::Boolean _IsCompleted_k__BackingField; // 0x26
		::System::Byte _padding0[0x1];
		::System::UInt32 _MaxWave_k__BackingField; // 0x28
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID _Name_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MPDCILLJHAG_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_ID_OFFSET))(this);
		}

		::RPG::GameCore::BangbooHoleType get_HoleType()
		{
			return ((::RPG::GameCore::BangbooHoleType(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_HOLETYPE_OFFSET))(this);
		}

		::System::Void set_HoleType(::RPG::GameCore::BangbooHoleType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooHoleType))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_HOLETYPE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_NAME_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_LevelIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_LEVELIDS_OFFSET))(this);
		}

		::System::Void set_LevelIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_LEVELIDS_OFFSET))(this, a1);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_ISUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsNewlyUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_ISNEWLYUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsNewlyUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_ISNEWLYUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void set_IsCompleted(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_ISCOMPLETED_OFFSET))(this, a1);
		}

		::System::UInt32 get_MaxWave()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_MAXWAVE_OFFSET))(this);
		}

		::System::Void set_MaxWave(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_MAXWAVE_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentWave()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::Void set_CurrentWave(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MPDCILLJHAG_SET_CURRENTWAVE_OFFSET))(this, a1);
		}

		::System::Boolean KPGODAEJIMM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_KPGODAEJIMM_OFFSET))(this);
		}

		::System::Boolean IGJJMLEJELD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_IGJJMLEJELD_OFFSET))(this);
		}

		::System::Boolean MPLMAKENGIA(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MPDCILLJHAG_MPLMAKENGIA_OFFSET))(this, a1);
		}

		::System::Void GBGPHNLJDAO(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MPDCILLJHAG_GBGPHNLJDAO_OFFSET))(this, a1, a2);
		}

		::System::Void LLEPNCCEILB(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MPDCILLJHAG_LLEPNCCEILB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CNMHDHOFBGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_CNMHDHOFBGJ_OFFSET))(this);
		}

		::System::Boolean INFKOIPPBKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_INFKOIPPBKC_OFFSET))(this);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCILLJHAG_ICKFDCLGKBM_OFFSET))(this);
		}

	};
