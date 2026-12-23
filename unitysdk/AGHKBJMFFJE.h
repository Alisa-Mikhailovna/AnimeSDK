#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/GJPBCNIIEOB_Mode.h"
#include "unitysdk/RPG/Client/ActionBarItemUIStyle.h"
#include "unitysdk/IGKFNIEJGLM.h"
class ANABDAAAEEA;
class BNCEIPFBBGM;
class CAOEEDDAPIK_EKKMCPGLFAL;
class DGMADGGFLIJ;
class GAHPNAEGACM;
class GEDMHFPPBHN;
class MADHNHEMBOJ;
namespace RPG::Client { class UIDynamicEffect; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define AGHKBJMFFJE_AADBBOBAPOD_OFFSET UNITYSDK_OFFSET(0xF567D20)
#define AGHKBJMFFJE_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xF567710)
#define AGHKBJMFFJE_BNFEMIPLKDA_OFFSET UNITYSDK_OFFSET(0xF567C30)
#define AGHKBJMFFJE_CTOR_OFFSET UNITYSDK_OFFSET(0xF568310)
#define AGHKBJMFFJE_JFBDFHPOEEK_OFFSET UNITYSDK_OFFSET(0xF5682B0)
#define AGHKBJMFFJE_JIGAHNHGJDB_OFFSET UNITYSDK_OFFSET(0xF567E90)
#define AGHKBJMFFJE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xF5677B0)
#define AGHKBJMFFJE_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xF568240)
#define AGHKBJMFFJE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xF567D90)
#define AGHKBJMFFJE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF567930)
#define AGHKBJMFFJE_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xF5681C0)
#define AGHKBJMFFJE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF5676B0)
#define AGHKBJMFFJE_PADHGKJFDGD_OFFSET UNITYSDK_OFFSET(0xF568150)
#define AGHKBJMFFJE_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xF5679B0)
#define AGHKBJMFFJE__ONBIND_OFFSET UNITYSDK_OFFSET(0xF5671F0)
#define AGHKBJMFFJE__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF567650)
#define AGHKBJMFFJE__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF5675E0)

inline static constexpr unsigned int AGHKBJMFFJE_TypeDefinitionIndex = 74464;

	class AGHKBJMFFJE : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* EGLLKGDOIEP; // 0x68
		::DGMADGGFLIJ* GEJPOMIFPDL; // 0x70
		::RPG::Client::UIDynamicEffect* CPGINCJECEM; // 0x78
		::UnityEngine::Transform* NJFPFGJBLMK; // 0x80
		::BNCEIPFBBGM* CGLMAOHLOJD; // 0x88
		::UnityEngine::Transform* FKDLOPMDHLO; // 0x90
		::MADHNHEMBOJ* PKIGHMIMJLF; // 0x98
		::GEDMHFPPBHN* KPFKDKLCFKG; // 0xA0
		::System::Action_1<::System::String*>* ONHFOPOHPAP; // 0xA8
		::ANABDAAAEEA* CMKFDMKBPDD; // 0xB0
		::RPG::Client::UIDynamicEffect* EPMJCKHKPFC; // 0xB8
		::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0xC0
		::System::Boolean IDBHEIBEGBA; // 0xC4
		// static const ::System::String* LHANMKCMPCA; // 0x0
		// static const ::System::String* JMHMJIBDKMI; // 0x0
		// static const ::System::String* DEKOLFNNKCJ; // 0x0
		// static const ::System::String* BLBNCJJHLMC; // 0x0
		// static const ::System::String* EOCIPFLLJML; // 0x0
		// static const ::System::String* NMFKDBLBPCH; // 0x0
		// static const ::System::String* OAKFDGDMHKE; // 0x0
		// static const ::System::String* NGBKDINBMNM; // 0x0
		// static const ::System::String* AFOHEGAMLFM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + AGHKBJMFFJE__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_MFCDKJIHDEH_OFFSET))(this);
		}

		::GJPBCNIIEOB_Mode PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::GJPBCNIIEOB_Mode(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void BNFEMIPLKDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_BNFEMIPLKDA_OFFSET))(this);
		}

		::System::Void LJBCDJNNBJH(::RPG::Client::ActionBarItemUIStyle a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionBarItemUIStyle))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::System::Void PADHGKJFDGD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_PADHGKJFDGD_OFFSET))(this, a1);
		}

		::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActionBarItemUIStyle))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_MHLMDMKFOFG_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_KANMCJHEFJJ_OFFSET))(this, a1);
		}

		::System::Void LACAPACNEPI(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_LACAPACNEPI_OFFSET))(this, a1);
		}

		::System::Void JFBDFHPOEEK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_JFBDFHPOEEK_OFFSET))(this, a1);
		}

		::System::Void AADBBOBAPOD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_AADBBOBAPOD_OFFSET))(this, a1);
		}

		::System::Void JIGAHNHGJDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_JIGAHNHGJDB_OFFSET))(this);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGHKBJMFFJE_BLILDBCEGFH_OFFSET))(this, a1);
		}

	};
