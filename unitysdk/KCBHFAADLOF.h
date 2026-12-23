#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KCBHFAADLOF;
class OBBGJBLAJKE;

#define KCBHFAADLOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC29D8E0)
#define KCBHFAADLOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC29D870)
#define KCBHFAADLOF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC29D880)
#define KCBHFAADLOF_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC29D8A0)
#define KCBHFAADLOF_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC29D8C0)
#define KCBHFAADLOF_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC29D890)
#define KCBHFAADLOF_SET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC29D8B0)
#define KCBHFAADLOF_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC29D8D0)

inline static constexpr unsigned int KCBHFAADLOF_TypeDefinitionIndex = 85999;

	class KCBHFAADLOF : public ::System::Object
	{
	public:
		::System::UInt32 _MiracleID_k__BackingField; // 0x10
		::System::UInt32 _AvatarID_k__BackingField; // 0x14
		::System::UInt32 _Weight_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBHFAADLOF_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBHFAADLOF_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KCBHFAADLOF_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::UInt32 get_MiracleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBHFAADLOF_GET_MIRACLEID_OFFSET))(this);
		}

		::System::Void set_MiracleID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KCBHFAADLOF_SET_MIRACLEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBHFAADLOF_GET_WEIGHT_OFFSET))(this);
		}

		::System::Void set_Weight(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KCBHFAADLOF_SET_WEIGHT_OFFSET))(this, a1);
		}

		static ::KCBHFAADLOF* BPLPBPMEODA(::OBBGJBLAJKE* a1)
		{
			return ((::KCBHFAADLOF*(*)(::OBBGJBLAJKE*))((::PBYTE)hIl2Cpp + KCBHFAADLOF_BPLPBPMEODA_OFFSET))(a1);
		}

	};
