#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOEEDDAPIK.h"
#include "unitysdk/GJPBCNIIEOB_Mode.h"
#include "unitysdk/RPG/Client/ActionBarItemAction.h"
#include "unitysdk/IGKFNIEJGLM.h"
class ANABDAAAEEA;
class BNJCIKPAHIH;
class CAOEEDDAPIK_EKKMCPGLFAL;
class EBCNJEFOMCG;
class FIFPADNLPLB;
class GAHPNAEGACM;
class HONOFODMNPO;
class KPJHHMDDAPO;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class ShowAttackTimeParam; }
namespace RPG::Client { class UIDynamicEffect; }
namespace RPG::Client { class UIParticleClippable; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define PPOJLJJLJDF_AFDNMEHJEND_OFFSET UNITYSDK_OFFSET(0xD4FCE30)
#define PPOJLJJLJDF_AHMANEHOKMO_OFFSET UNITYSDK_OFFSET(0xD4FD770)
#define PPOJLJJLJDF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD4FD860)
#define PPOJLJJLJDF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD4FD9A0)
#define PPOJLJJLJDF_CMNCIKIHACB_OFFSET UNITYSDK_OFFSET(0xD4FD050)
#define PPOJLJJLJDF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FDAC0)
#define PPOJLJJLJDF_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0xD4FCD10)
#define PPOJLJJLJDF_FEMKPKFKCMG_OFFSET UNITYSDK_OFFSET(0xD4FD110)
#define PPOJLJJLJDF_ILMPMNJDDPA_OFFSET UNITYSDK_OFFSET(0xD4FC8F0)
#define PPOJLJJLJDF_JFBDFHPOEEK_OFFSET UNITYSDK_OFFSET(0xD4FD650)
#define PPOJLJJLJDF_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xD4FC530)
#define PPOJLJJLJDF_JPPFCPGPOFG_OFFSET UNITYSDK_OFFSET(0xD4FD560)
#define PPOJLJJLJDF_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD4FC390)
#define PPOJLJJLJDF_KCPMJOILBAA_OFFSET UNITYSDK_OFFSET(0xD4FD240)
#define PPOJLJJLJDF_KMIEEJEHMIC_OFFSET UNITYSDK_OFFSET(0xD4FD3C0)
#define PPOJLJJLJDF_LGOPDGKKFCE_OFFSET UNITYSDK_OFFSET(0xD4FD4E0)
#define PPOJLJJLJDF_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD4FC7D0)
#define PPOJLJJLJDF_NDHIDNBEECG_OFFSET UNITYSDK_OFFSET(0xD4FD6B0)
#define PPOJLJJLJDF_NIEKCFEKJEG_OFFSET UNITYSDK_OFFSET(0xD4FCF10)
#define PPOJLJJLJDF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD4FC690)
#define PPOJLJJLJDF_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xD4FCA90)
#define PPOJLJJLJDF__ONBIND_OFFSET UNITYSDK_OFFSET(0xD4FBC60)
#define PPOJLJJLJDF__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD4FC5F0)
#define PPOJLJJLJDF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD4FC290)
#define PPOJLJJLJDF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD4FC340)

inline static constexpr unsigned int PPOJLJJLJDF_TypeDefinitionIndex = 74467;

	class PPOJLJJLJDF : public ::CAOEEDDAPIK
	{
	public:
		::RPG::Client::UIParticleClippable* BMBKDJHBIGP; // 0xE8
		::ANABDAAAEEA* CMKFDMKBPDD; // 0xF0
		::UnityEngine::Transform* NJFPFGJBLMK; // 0xF8
		::KPJHHMDDAPO* LHBCBJMJJFB; // 0x100
		::RPG::Client::LocalizedText* EOLHFECKLCO; // 0x108
		::EBCNJEFOMCG* PNBFAOANEKC; // 0x110
		::HONOFODMNPO* EKDLLLIPKEE; // 0x118
		::RPG::Client::UIParticleClippable* HBNPLBCLHMC; // 0x120
		::RPG::Client::UIDynamicEffect* CPGINCJECEM; // 0x128
		::BNJCIKPAHIH* HJMKFAGJIJK; // 0x130
		::RPG::Client::LocalizedText* BCFKJFNBGLA; // 0x138
		::CAOEEDDAPIK_EKKMCPGLFAL* APPIHABBCGK; // 0x140
		::System::Int32 KFBDIEABBJM; // 0x148
		::GJPBCNIIEOB_Mode BHJDJDPLCLP; // 0x14C
		// static const ::System::Object PBNDAKJAMHE; // 0x0
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* PEMAOLOFMNP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + PPOJLJJLJDF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_LJBCDJNNBJH_OFFSET))(this);
		}

		::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_DOEDECKEMEF_OFFSET))(this, a1);
		}

		::System::Void AFDNMEHJEND(::RPG::Client::ActionBarItemAction a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionBarItemAction, ::System::Boolean))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_AFDNMEHJEND_OFFSET))(this, a1, a2);
		}

		::System::Void NIEKCFEKJEG(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_NIEKCFEKJEG_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void ILMPMNJDDPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_ILMPMNJDDPA_OFFSET))(this);
		}

		::System::Void CMNCIKIHACB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_CMNCIKIHACB_OFFSET))(this);
		}

		::System::Void KMIEEJEHMIC(::RPG::Client::ShowAttackTimeParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShowAttackTimeParam*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_KMIEEJEHMIC_OFFSET))(this, a1);
		}

		::System::Void JPPFCPGPOFG(::FIFPADNLPLB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FIFPADNLPLB*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_JPPFCPGPOFG_OFFSET))(this, a1);
		}

		::System::Void KCPMJOILBAA(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_KCPMJOILBAA_OFFSET))(this, a1);
		}

		::System::Void FEMKPKFKCMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_FEMKPKFKCMG_OFFSET))(this);
		}

		::System::Void LGOPDGKKFCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_LGOPDGKKFCE_OFFSET))(this);
		}

		::System::Void JFBDFHPOEEK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_JFBDFHPOEEK_OFFSET))(this, a1);
		}

		::System::Void NDHIDNBEECG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_NDHIDNBEECG_OFFSET))(this, a1);
		}

		::System::Void AHMANEHOKMO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_AHMANEHOKMO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOJLJJLJDF_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
