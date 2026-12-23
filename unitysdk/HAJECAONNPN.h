#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCLPKMIIANI.h"
class EMJIDLCDFMI;
class HGBELHFMMAC;
class IAJLHKIHBFB;
class JIJBCGDANLJ;
class KPDKCEAFBHI;
class LBJLBMOOJGM;
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define HAJECAONNPN_AJMFNOJOBBP_OFFSET UNITYSDK_OFFSET(0x1762B0D0)
#define HAJECAONNPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1762ACD0)
#define HAJECAONNPN_DKIOFFIHDFB_OFFSET UNITYSDK_OFFSET(0x1762BFE0)
#define HAJECAONNPN_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0x1762AD80)
#define HAJECAONNPN_GETSERVICES_OFFSET UNITYSDK_OFFSET(0x1762ADF0)
#define HAJECAONNPN_GET_AIPROFILESHUFFLESEED_OFFSET UNITYSDK_OFFSET(0x1762ACB0)
#define HAJECAONNPN_JBNLPLPIDFK_OFFSET UNITYSDK_OFFSET(0x1762BF90)
#define HAJECAONNPN_JCCDBGLGBPM_OFFSET UNITYSDK_OFFSET(0x1762B870)
#define HAJECAONNPN_OEFBEEFDDHH_OFFSET UNITYSDK_OFFSET(0x1762AE40)
#define HAJECAONNPN_SET_AIPROFILESHUFFLESEED_OFFSET UNITYSDK_OFFSET(0x1762ACC0)
#define HAJECAONNPN__ONCLEAR_OFFSET UNITYSDK_OFFSET(0x1762AE90)
#define HAJECAONNPN__ONINIT_OFFSET UNITYSDK_OFFSET(0x1762B220)
#define HAJECAONNPN__ONTICK_OFFSET UNITYSDK_OFFSET(0x1762BA20)

inline static constexpr unsigned int HAJECAONNPN_TypeDefinitionIndex = 79479;

	class HAJECAONNPN : public ::HCLPKMIIANI
	{
	public:
		::JIJBCGDANLJ* EEFMDEHLLFI; // 0x80
		::LBJLBMOOJGM* FHEMCAFOIKG; // 0x88
		::HGBELHFMMAC* MCMEKPNOFKP; // 0x90
		::KPDKCEAFBHI* PDENFEFCAGN; // 0x98
		::UnityEngine::Transform* GKNBCPMJHMN; // 0xA0
		::System::Boolean BIGHCPKCOAA; // 0xA8
		static ::System::Int32* StaticGet__AIProfileShuffleSeed_k__BackingField()
		{
			return (::System::Int32*)UnitySDK::FromName("", "HAJECAONNPN")->GetStaticField(0x5300);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_CTOR_OFFSET))(this);
		}

		static ::System::Int32 get_AIProfileShuffleSeed()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + HAJECAONNPN_GET_AIPROFILESHUFFLESEED_OFFSET))();
		}

		static ::System::Void set_AIProfileShuffleSeed(::System::Int32 a1)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HAJECAONNPN_SET_AIPROFILESHUFFLESEED_OFFSET))(a1);
		}

		::System::String* GetEntityName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_GETENTITYNAME_OFFSET))(this);
		}

		::EMJIDLCDFMI* GetServices()
		{
			return ((::EMJIDLCDFMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_GETSERVICES_OFFSET))(this);
		}

		::LBJLBMOOJGM* OEFBEEFDDHH()
		{
			return ((::LBJLBMOOJGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_OEFBEEFDDHH_OFFSET))(this);
		}

		::System::Void _OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN__ONCLEAR_OFFSET))(this);
		}

		::System::Void _OnInit(::IAJLHKIHBFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAJLHKIHBFB*))((::PBYTE)hIl2Cpp + HAJECAONNPN__ONINIT_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HAJECAONNPN__ONTICK_OFFSET))(this, a1);
		}

		::System::Void JCCDBGLGBPM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HAJECAONNPN_JCCDBGLGBPM_OFFSET))(this, a1);
		}

		::System::Void JBNLPLPIDFK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HAJECAONNPN_JBNLPLPIDFK_OFFSET))(this, a1);
		}

		::System::Void DKIOFFIHDFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_DKIOFFIHDFB_OFFSET))(this);
		}

		::System::Void AJMFNOJOBBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJECAONNPN_AJMFNOJOBBP_OFFSET))(this);
		}

	};
