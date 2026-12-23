#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/GJPBCNIIEOB_Mode.h"
#include "unitysdk/RPG/Client/ActionBarItemUIStyle.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BNCEIPFBBGM;
class CAOEEDDAPIK_EKKMCPGLFAL;
class DGMADGGFLIJ;
class GAHPNAEGACM;
class GEDMHFPPBHN;
class MADHNHEMBOJ;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define IHBCFENMHCJ_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xBD80340)
#define IHBCFENMHCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD80960)
#define IHBCFENMHCJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBD803F0)
#define IHBCFENMHCJ_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xBD808F0)
#define IHBCFENMHCJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xBD80780)
#define IHBCFENMHCJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xBD804E0)
#define IHBCFENMHCJ_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xBD80870)
#define IHBCFENMHCJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBD802E0)
#define IHBCFENMHCJ_PADHGKJFDGD_OFFSET UNITYSDK_OFFSET(0xBD80800)
#define IHBCFENMHCJ_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xBD80560)
#define IHBCFENMHCJ__ONBIND_OFFSET UNITYSDK_OFFSET(0xBD800C0)
#define IHBCFENMHCJ__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xBD80290)
#define IHBCFENMHCJ__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBD80220)

inline static constexpr unsigned int IHBCFENMHCJ_TypeDefinitionIndex = 74443;

	class IHBCFENMHCJ : public ::FMPCODLIOLG
	{
	public:
		::GEDMHFPPBHN* KPFKDKLCFKG; // 0x68
		::BNCEIPFBBGM* CGLMAOHLOJD; // 0x70
		::UnityEngine::GameObject* GECNDFGMHAP; // 0x78
		::MADHNHEMBOJ* PKIGHMIMJLF; // 0x80
		::DGMADGGFLIJ* GEJPOMIFPDL; // 0x88
		::System::Action_1<::System::String*>* ONHFOPOHPAP; // 0x90
		::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0x98
		::System::Boolean IDBHEIBEGBA; // 0x9C
		// static const ::System::String* NMFKDBLBPCH; // 0x0
		// static const ::System::String* JJDJIMIOKAC; // 0x0
		// static const ::System::String* NGBKDINBMNM; // 0x0
		// static const ::System::String* CECIENPNBOF; // 0x0
		// static const ::System::String* BLBNCJJHLMC; // 0x0
		// static const ::System::String* PIENAGHGKCI; // 0x0
		// static const ::System::String* JJKFIOFCAJJ; // 0x0
		// static const ::System::String* KPAAFLLEBLB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCFENMHCJ__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + IHBCFENMHCJ__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCFENMHCJ__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_MFCDKJIHDEH_OFFSET))(this);
		}

		::GJPBCNIIEOB_Mode PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::GJPBCNIIEOB_Mode(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH(::RPG::Client::ActionBarItemUIStyle a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActionBarItemUIStyle))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::System::Void PADHGKJFDGD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_PADHGKJFDGD_OFFSET))(this, a1);
		}

		::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActionBarItemUIStyle))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_MHLMDMKFOFG_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_KANMCJHEFJJ_OFFSET))(this, a1);
		}

		::System::Void LACAPACNEPI(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + IHBCFENMHCJ_LACAPACNEPI_OFFSET))(this, a1);
		}

	};
