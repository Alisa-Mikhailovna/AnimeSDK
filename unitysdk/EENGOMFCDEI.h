#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EENGOMFCDEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C0800)
#define EENGOMFCDEI_ELMMLBPKEPK_OFFSET UNITYSDK_OFFSET(0x1E5BFF40)
#define EENGOMFCDEI_FDNDIGBEAEJ_OFFSET UNITYSDK_OFFSET(0x1E5C0270)
#define EENGOMFCDEI_GET_INITRANDSEED_OFFSET UNITYSDK_OFFSET(0x1E5BFE40)
#define EENGOMFCDEI_GET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET UNITYSDK_OFFSET(0x1E5BFE60)
#define EENGOMFCDEI_GET_NEXTFIELDEFFECTID_OFFSET UNITYSDK_OFFSET(0x1E5BFE80)
#define EENGOMFCDEI_GET_PAUSECAT_OFFSET UNITYSDK_OFFSET(0x1E5BFEC0)
#define EENGOMFCDEI_GET_TIMEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x1E5BFEA0)
#define EENGOMFCDEI_HKNFHJAAJDJ_OFFSET UNITYSDK_OFFSET(0x1E5BFEE0)
#define EENGOMFCDEI_IPONPGLGGBE_OFFSET UNITYSDK_OFFSET(0x1E5C0610)
#define EENGOMFCDEI_KPNHFGDPOMI_OFFSET UNITYSDK_OFFSET(0x1E5C0440)
#define EENGOMFCDEI_SET_INITRANDSEED_OFFSET UNITYSDK_OFFSET(0x1E5BFE50)
#define EENGOMFCDEI_SET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET UNITYSDK_OFFSET(0x1E5BFE70)
#define EENGOMFCDEI_SET_NEXTFIELDEFFECTID_OFFSET UNITYSDK_OFFSET(0x1E5BFE90)
#define EENGOMFCDEI_SET_PAUSECAT_OFFSET UNITYSDK_OFFSET(0x1E5BFED0)
#define EENGOMFCDEI_SET_TIMEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x1E5BFEB0)

inline static constexpr unsigned int EENGOMFCDEI_TypeDefinitionIndex = 39038;

	class EENGOMFCDEI : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* FODGHIDJAPP; // 0x10
		::Il2CppArray<::System::Collections::Generic::List_1<::System::UInt32>*>* HCCKOGIHLPK; // 0x18
		::Il2CppArray<::System::UInt32>* DJGJFJNDDLP; // 0x20
		::System::UInt32 EKLCLHAKJFN; // 0x28
		::System::UInt32 CKGKBLMDCLJ; // 0x2C
		::System::Int32 _InitRandSeed_k__BackingField; // 0x30
		::System::UInt32 _NextFieldEffectID_k__BackingField; // 0x34
		::System::UInt32 NEIHFJGJPHH; // 0x38
		::System::Boolean DLMMGPLEGOF; // 0x3C
		::System::Boolean _PauseCat_k__BackingField; // 0x3D
		::System::Boolean _TimeDynamicScale_k__BackingField; // 0x3E
		::System::Boolean _KeepRunWithoutOnlinePlayer_k__BackingField; // 0x3F
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_CTOR_OFFSET))(this);
		}

		::System::Int32 get_InitRandSeed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_GET_INITRANDSEED_OFFSET))(this);
		}

		::System::Void set_InitRandSeed(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENGOMFCDEI_SET_INITRANDSEED_OFFSET))(this, a1);
		}

		::System::Boolean get_KeepRunWithoutOnlinePlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_GET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET))(this);
		}

		::System::Void set_KeepRunWithoutOnlinePlayer(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EENGOMFCDEI_SET_KEEPRUNWITHOUTONLINEPLAYER_OFFSET))(this, a1);
		}

		::System::UInt32 get_NextFieldEffectID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_GET_NEXTFIELDEFFECTID_OFFSET))(this);
		}

		::System::Void set_NextFieldEffectID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EENGOMFCDEI_SET_NEXTFIELDEFFECTID_OFFSET))(this, a1);
		}

		::System::Boolean get_TimeDynamicScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_GET_TIMEDYNAMICSCALE_OFFSET))(this);
		}

		::System::Void set_TimeDynamicScale(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EENGOMFCDEI_SET_TIMEDYNAMICSCALE_OFFSET))(this, a1);
		}

		::System::Boolean get_PauseCat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_GET_PAUSECAT_OFFSET))(this);
		}

		::System::Void set_PauseCat(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EENGOMFCDEI_SET_PAUSECAT_OFFSET))(this, a1);
		}

		::System::Void HKNFHJAAJDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENGOMFCDEI_HKNFHJAAJDJ_OFFSET))(this);
		}

		::System::Void ELMMLBPKEPK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EENGOMFCDEI_ELMMLBPKEPK_OFFSET))(this, a1);
		}

		::System::Void FDNDIGBEAEJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EENGOMFCDEI_FDNDIGBEAEJ_OFFSET))(this, a1);
		}

		::System::Void KPNHFGDPOMI(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EENGOMFCDEI_KPNHFGDPOMI_OFFSET))(this, a1);
		}

		::System::Void IPONPGLGGBE(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EENGOMFCDEI_IPONPGLGGBE_OFFSET))(this, a1);
		}

	};
