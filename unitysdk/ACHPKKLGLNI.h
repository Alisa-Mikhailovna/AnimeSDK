#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EntityType.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace RPG::GameCore { class GameEntity; }

#define ACHPKKLGLNI_CCEFPGCAJMF_OFFSET UNITYSDK_OFFSET(0xBAD2760)
#define ACHPKKLGLNI_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAD3050)
#define ACHPKKLGLNI_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD1430)
#define ACHPKKLGLNI_DGKHBLNELLC_OFFSET UNITYSDK_OFFSET(0xBAD2710)
#define ACHPKKLGLNI_DJALLPPIHGN_OFFSET UNITYSDK_OFFSET(0xBAD1A30)
#define ACHPKKLGLNI_FBNJJEDMOMP_OFFSET UNITYSDK_OFFSET(0xBAD2D90)
#define ACHPKKLGLNI_GET_MINIEMOSTECILINDEX_OFFSET UNITYSDK_OFFSET(0xBAD26F0)
#define ACHPKKLGLNI_GET_STENCILEYE_OFFSET UNITYSDK_OFFSET(0xBAD26D0)
#define ACHPKKLGLNI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBAD2020)
#define ACHPKKLGLNI_HEIMKKDDGMB_OFFSET UNITYSDK_OFFSET(0xBAD28C0)
#define ACHPKKLGLNI_HJAANJBEFMI_OFFSET UNITYSDK_OFFSET(0xBAD2EE0)
#define ACHPKKLGLNI_HPNPMAJFPHP_OFFSET UNITYSDK_OFFSET(0xBAD2F30)
#define ACHPKKLGLNI_IGGNFCABANP_OFFSET UNITYSDK_OFFSET(0xBAD2080)
#define ACHPKKLGLNI_JKBCFMFCPOE_OFFSET UNITYSDK_OFFSET(0xBAD22E0)
#define ACHPKKLGLNI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBAD1440)
#define ACHPKKLGLNI_MGJBHBPKLFJ_OFFSET UNITYSDK_OFFSET(0xBAD1820)
#define ACHPKKLGLNI_MGMBHCKENNC_OFFSET UNITYSDK_OFFSET(0xBAD15F0)
#define ACHPKKLGLNI_MKFGIBGKEPA_OFFSET UNITYSDK_OFFSET(0xBAD2C30)
#define ACHPKKLGLNI_OMAOECNNEIJ_OFFSET UNITYSDK_OFFSET(0xBAD14A0)
#define ACHPKKLGLNI_SET_MINIEMOSTECILINDEX_OFFSET UNITYSDK_OFFSET(0xBAD2700)
#define ACHPKKLGLNI_SET_STENCILEYE_OFFSET UNITYSDK_OFFSET(0xBAD26E0)

inline static constexpr unsigned int ACHPKKLGLNI_TypeDefinitionIndex = 59683;

	class ACHPKKLGLNI : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x10
		::DEBEAKKOHLN* DBCCOEFFKCM; // 0x18
		::System::Int32 _MiniEmoStecilIndex_k__BackingField; // 0x20
		::System::Boolean BLGCCOBCIOM; // 0x24
		::System::Boolean LDCPBDMLNEB; // 0x25
		::System::Byte _padding0[0x2];
		::System::Int32 LCHLNGCMGLJ; // 0x28
		::System::Int32 _StencilEye_k__BackingField; // 0x2C
		static ::System::Int32* StaticGet_BPAGJJKPDNA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ACHPKKLGLNI")->GetStaticField(0x7660);
		}

		static ::System::Int32* StaticGet_PCFDIEGOFGD()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ACHPKKLGLNI")->GetStaticField(0x7664);
		}

		static ::System::Int32* StaticGet_FFGIDCKIIFC()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ACHPKKLGLNI")->GetStaticField(0x7668);
		}

		static ::System::Int32* StaticGet_EHOGONEJDKL()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ACHPKKLGLNI")->GetStaticField(0x766C);
		}

		static ::System::Int32* StaticGet_LIFLKDMGKCG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ACHPKKLGLNI")->GetStaticField(0x7670);
		}

		::System::Void _ctor(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACHPKKLGLNI_CCTOR_OFFSET))();
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Int32 get_StencilEye()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_GET_STENCILEYE_OFFSET))(this);
		}

		::System::Void set_StencilEye(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_SET_STENCILEYE_OFFSET))(this, a1);
		}

		::System::Int32 get_MiniEmoStecilIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_GET_MINIEMOSTECILINDEX_OFFSET))(this);
		}

		::System::Void set_MiniEmoStecilIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_SET_MINIEMOSTECILINDEX_OFFSET))(this, a1);
		}

		::System::Boolean DGKHBLNELLC(::RPG::GameCore::EntityType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::EntityType))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_DGKHBLNELLC_OFFSET))(this, a1);
		}

		::System::Void CCEFPGCAJMF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_CCEFPGCAJMF_OFFSET))(this, a1);
		}

		::System::Void MGJBHBPKLFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_MGJBHBPKLFJ_OFFSET))(this);
		}

		::System::Void IGGNFCABANP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_IGGNFCABANP_OFFSET))(this, a1);
		}

		::System::Void HJAANJBEFMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_HJAANJBEFMI_OFFSET))(this);
		}

		::System::Void HPNPMAJFPHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_HPNPMAJFPHP_OFFSET))(this);
		}

		::System::Void OMAOECNNEIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_OMAOECNNEIJ_OFFSET))(this);
		}

		::System::Void MGMBHCKENNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_MGMBHCKENNC_OFFSET))(this);
		}

		::System::Void FBNJJEDMOMP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_FBNJJEDMOMP_OFFSET))(this, a1);
		}

		::System::Void HEIMKKDDGMB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_HEIMKKDDGMB_OFFSET))(this, a1);
		}

		::System::Void MKFGIBGKEPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_MKFGIBGKEPA_OFFSET))(this);
		}

		::System::Void DJALLPPIHGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_DJALLPPIHGN_OFFSET))(this);
		}

		::System::Void JKBCFMFCPOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPKKLGLNI_JKBCFMFCPOE_OFFSET))(this);
		}

	};
