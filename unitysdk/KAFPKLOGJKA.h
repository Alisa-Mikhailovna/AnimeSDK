#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJPDKEFCJNI;
class KAFPKLOGJKA;

#define KAFPKLOGJKA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1F6840)
#define KAFPKLOGJKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F67D0)
#define KAFPKLOGJKA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC1F67E0)
#define KAFPKLOGJKA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC1F6800)
#define KAFPKLOGJKA_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC1F6820)
#define KAFPKLOGJKA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC1F67F0)
#define KAFPKLOGJKA_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC1F6810)
#define KAFPKLOGJKA_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC1F6830)

inline static constexpr unsigned int KAFPKLOGJKA_TypeDefinitionIndex = 86009;

	class KAFPKLOGJKA : public ::System::Object
	{
	public:
		::System::UInt32 _SkillID_k__BackingField; // 0x10
		::System::UInt32 _Weight_k__BackingField; // 0x14
		::System::UInt32 _AvatarID_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_GET_SKILLID_OFFSET))(this);
		}

		::System::Void set_SkillID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_SET_SKILLID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_GET_WEIGHT_OFFSET))(this);
		}

		::System::Void set_Weight(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_SET_WEIGHT_OFFSET))(this, a1);
		}

		static ::KAFPKLOGJKA* BPLPBPMEODA(::CJPDKEFCJNI* a1)
		{
			return ((::KAFPKLOGJKA*(*)(::CJPDKEFCJNI*))((::PBYTE)hIl2Cpp + KAFPKLOGJKA_BPLPBPMEODA_OFFSET))(a1);
		}

	};
