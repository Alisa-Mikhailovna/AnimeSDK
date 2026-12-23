#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DateTimePro.h"
#include "unitysdk/System/Object.h"
class DFEPHMALKDK;
class IDJNDALFMFL;
class NIHBKNJHJGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIHBKNJHJGP_BPLPBPMEODA_1_OFFSET UNITYSDK_OFFSET(0xCC7A550)
#define NIHBKNJHJGP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC7A3F0)
#define NIHBKNJHJGP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7A540)
#define NIHBKNJHJGP_GETDATETIME_OFFSET UNITYSDK_OFFSET(0xCC7A790)
#define NIHBKNJHJGP_GETITEMLIST_OFFSET UNITYSDK_OFFSET(0xCC7A6A0)
#define NIHBKNJHJGP_GETTIME_OFFSET UNITYSDK_OFFSET(0xCC7A6E0)
#define NIHBKNJHJGP_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0xCC7A7D0)
#define NIHBKNJHJGP_GET_PRESENTPIECELIST_OFFSET UNITYSDK_OFFSET(0xCC7AB70)
#define NIHBKNJHJGP_GET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xCC7AB50)
#define NIHBKNJHJGP_GET_USERID_OFFSET UNITYSDK_OFFSET(0xCC7AB30)
#define NIHBKNJHJGP_ISHISTORYVALID_OFFSET UNITYSDK_OFFSET(0xCC7A880)
#define NIHBKNJHJGP_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xCC7A8C0)
#define NIHBKNJHJGP_SET_PRESENTPIECELIST_OFFSET UNITYSDK_OFFSET(0xCC7AB80)
#define NIHBKNJHJGP_SET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xCC7AB60)
#define NIHBKNJHJGP_SET_USERID_OFFSET UNITYSDK_OFFSET(0xCC7AB40)

inline static constexpr unsigned int NIHBKNJHJGP_TypeDefinitionIndex = 69710;

	class NIHBKNJHJGP : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _PresentPieceList_k__BackingField; // 0x10
		::RPG::Client::DateTimePro _PresentTime_k__BackingField; // 0x18
		::System::UInt32 _UserID_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_CTOR_OFFSET))(this);
		}

		static ::NIHBKNJHJGP* BPLPBPMEODA(::DFEPHMALKDK* a1)
		{
			return ((::NIHBKNJHJGP*(*)(::DFEPHMALKDK*))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_BPLPBPMEODA_OFFSET))(a1);
		}

		static ::NIHBKNJHJGP* BPLPBPMEODA_1(::IDJNDALFMFL* a1)
		{
			return ((::NIHBKNJHJGP*(*)(::IDJNDALFMFL*))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_BPLPBPMEODA_1_OFFSET))(a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GETITEMLIST_OFFSET))(this);
		}

		::System::String* GetTime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GETTIME_OFFSET))(this);
		}

		::RPG::Client::DateTimePro GetDateTime()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GETDATETIME_OFFSET))(this);
		}

		::System::String* GetUserName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GETUSERNAME_OFFSET))(this);
		}

		::System::Boolean IsHistoryValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_ISHISTORYVALID_OFFSET))(this);
		}

		::System::Boolean IsItemValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_ISITEMVALID_OFFSET))(this);
		}

		::System::UInt32 get_UserID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GET_USERID_OFFSET))(this);
		}

		::System::Void set_UserID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_SET_USERID_OFFSET))(this, a1);
		}

		::RPG::Client::DateTimePro get_PresentTime()
		{
			return ((::RPG::Client::DateTimePro(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GET_PRESENTTIME_OFFSET))(this);
		}

		::System::Void set_PresentTime(::RPG::Client::DateTimePro a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DateTimePro))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_SET_PRESENTTIME_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_PresentPieceList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_GET_PRESENTPIECELIST_OFFSET))(this);
		}

		::System::Void set_PresentPieceList(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NIHBKNJHJGP_SET_PRESENTPIECELIST_OFFSET))(this, a1);
		}

	};
