#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECJCDMMAKAK;
class LJOFKHCIOBL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AHKCPHPIMHB_CTOR_OFFSET UNITYSDK_OFFSET(0xF58EA40)
#define AHKCPHPIMHB_GET_BOARD_OFFSET UNITYSDK_OFFSET(0xF58EA00)
#define AHKCPHPIMHB_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xF58E9E0)
#define AHKCPHPIMHB_GET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xF58E9A0)
#define AHKCPHPIMHB_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF58E980)
#define AHKCPHPIMHB_GET_SELECTEDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0xF58E9C0)
#define AHKCPHPIMHB_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xF58EA20)
#define AHKCPHPIMHB_SET_BOARD_OFFSET UNITYSDK_OFFSET(0xF58EA10)
#define AHKCPHPIMHB_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xF58E9F0)
#define AHKCPHPIMHB_SET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xF58E9B0)
#define AHKCPHPIMHB_SET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF58E990)
#define AHKCPHPIMHB_SET_SELECTEDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0xF58E9D0)
#define AHKCPHPIMHB_SET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xF58EA30)

inline static constexpr unsigned int AHKCPHPIMHB_TypeDefinitionIndex = 87845;

	class AHKCPHPIMHB : public ::System::Object
	{
	public:
		::ECJCDMMAKAK* _Statistics_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* _SelectedBangbooIDs_k__BackingField; // 0x18
		::LJOFKHCIOBL* _Board_k__BackingField; // 0x20
		::System::UInt32 _CurrentLevelID_k__BackingField; // 0x28
		::System::UInt32 _HoleID_k__BackingField; // 0x2C
		::System::Int32 _CurrentEnergy_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_HOLEID_OFFSET))(this);
		}

		::System::Void set_HoleID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_HOLEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentLevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_CURRENTLEVELID_OFFSET))(this);
		}

		::System::Void set_CurrentLevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_CURRENTLEVELID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_SelectedBangbooIDs()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_SELECTEDBANGBOOIDS_OFFSET))(this);
		}

		::System::Void set_SelectedBangbooIDs(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_SELECTEDBANGBOOIDS_OFFSET))(this, a1);
		}

		::System::Int32 get_CurrentEnergy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_CURRENTENERGY_OFFSET))(this);
		}

		::System::Void set_CurrentEnergy(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_CURRENTENERGY_OFFSET))(this, a1);
		}

		::LJOFKHCIOBL* get_Board()
		{
			return ((::LJOFKHCIOBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_BOARD_OFFSET))(this);
		}

		::System::Void set_Board(::LJOFKHCIOBL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJOFKHCIOBL*))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_BOARD_OFFSET))(this, a1);
		}

		::ECJCDMMAKAK* get_Statistics()
		{
			return ((::ECJCDMMAKAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_GET_STATISTICS_OFFSET))(this);
		}

		::System::Void set_Statistics(::ECJCDMMAKAK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ECJCDMMAKAK*))((::PBYTE)hIl2Cpp + AHKCPHPIMHB_SET_STATISTICS_OFFSET))(this, a1);
		}

	};
