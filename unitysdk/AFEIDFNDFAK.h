#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooUnlockMethod.h"
class MIAELNEJDNJ;

#define AFEIDFNDFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xF3930)
#define AFEIDFNDFAK_EIAOLALKKLK_OFFSET UNITYSDK_OFFSET(0xF38E0)
#define AFEIDFNDFAK_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AFEIDFNDFAK_GET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x1D40)
#define AFEIDFNDFAK_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x3260)
#define AFEIDFNDFAK_GET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0x15E20)
#define AFEIDFNDFAK_SET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define AFEIDFNDFAK_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define AFEIDFNDFAK_SET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0xF38D0)

inline static constexpr unsigned int AFEIDFNDFAK_TypeDefinitionIndex = 87665;

	struct alignas(8) AFEIDFNDFAK
	{
		::System::UInt32 _BangbooID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::MIAELNEJDNJ* _Bangboo_k__BackingField; // 0x18
		::RPG::Client::ActivityBangboo::BangbooUnlockMethod _Method_k__BackingField; // 0x20
		::System::UInt32 _TargetStar_k__BackingField; // 0x24
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_GET_BANGBOOID_OFFSET))(this);
		}

		::MIAELNEJDNJ* get_Bangboo()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_GET_BANGBOO_OFFSET))(this);
		}

		::System::Void set_Bangboo(::MIAELNEJDNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_SET_BANGBOO_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooUnlockMethod get_Method()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooUnlockMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_GET_METHOD_OFFSET))(this);
		}

		::System::Void set_Method(::RPG::Client::ActivityBangboo::BangbooUnlockMethod a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_SET_METHOD_OFFSET))(this, a1);
		}

		::System::UInt32 get_TargetStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_GET_TARGETSTAR_OFFSET))(this);
		}

		::System::Void set_TargetStar(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_SET_TARGETSTAR_OFFSET))(this, a1);
		}

		::System::Boolean EIAOLALKKLK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEIDFNDFAK_EIAOLALKKLK_OFFSET))(this);
		}

	};
