#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::ActivityHipplen { class MonoHipplenGameBall; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Collision; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }

#define KDIJJFMOHEC_NBPNGLAOJBC_CNIDLPKAEAD_OFFSET UNITYSDK_OFFSET(0xC2D2DD0)
#define KDIJJFMOHEC_NBPNGLAOJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D4410)
#define KDIJJFMOHEC_NBPNGLAOJBC_DBKGCJLIDFN_OFFSET UNITYSDK_OFFSET(0xC2D49B0)
#define KDIJJFMOHEC_NBPNGLAOJBC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2D1E30)
#define KDIJJFMOHEC_NBPNGLAOJBC_HGNBFGOFKAC_OFFSET UNITYSDK_OFFSET(0xC2D4320)
#define KDIJJFMOHEC_NBPNGLAOJBC_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC2D11F0)
#define KDIJJFMOHEC_NBPNGLAOJBC_HJCPDIACGEJ_OFFSET UNITYSDK_OFFSET(0xC2D2570)
#define KDIJJFMOHEC_NBPNGLAOJBC_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xC2D4390)
#define KDIJJFMOHEC_NBPNGLAOJBC_JELOHMFIOHP_OFFSET UNITYSDK_OFFSET(0xC2D4200)
#define KDIJJFMOHEC_NBPNGLAOJBC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2D42A0)
#define KDIJJFMOHEC_NBPNGLAOJBC_KHGDELPMIDA_OFFSET UNITYSDK_OFFSET(0xC2D3EE0)
#define KDIJJFMOHEC_NBPNGLAOJBC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2D4420)
#define KDIJJFMOHEC_NBPNGLAOJBC_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC2D1190)
#define KDIJJFMOHEC_NBPNGLAOJBC_LHMFOOPLELC_OFFSET UNITYSDK_OFFSET(0xC2D4750)
#define KDIJJFMOHEC_NBPNGLAOJBC_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xC2D2610)

inline static constexpr unsigned int KDIJJFMOHEC_NBPNGLAOJBC_TypeDefinitionIndex = 79137;

	class KDIJJFMOHEC_NBPNGLAOJBC : public ::System::Object
	{
	public:
		::System::String* EBANJMDFGKI; // 0x10
		::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x18
		::RPG::Client::ActivityHipplen::MonoHipplenGameBall* FEDDDIPIJOH; // 0x20
		::System::Boolean KMBLGAPGGIO; // 0x28
		::System::Boolean DLGFMPNEHGO; // 0x29
		::System::Byte _padding0[0x2];
		::System::Single GLHFPIGMBLN; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, ::System::Action_2<::UnityEngine::Collision*, ::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Action_2<::UnityEngine::Collision*, ::System::Object*>*))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void HJCPDIACGEJ(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_HJCPDIACGEJ_OFFSET))(this, a1);
		}

		::System::Void JELOHMFIOHP(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_JELOHMFIOHP_OFFSET))(this, a1);
		}

		::System::Void INIJCJJLPKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_INIJCJJLPKM_OFFSET))(this);
		}

		::System::Void MPFKCHHCIMO(::System::String* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_MPFKCHHCIMO_OFFSET))(this, a1, a2);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Boolean DBKGCJLIDFN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_DBKGCJLIDFN_OFFSET))(this);
		}

		::System::Void LHMFOOPLELC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_LHMFOOPLELC_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Boolean HGNBFGOFKAC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_HGNBFGOFKAC_OFFSET))(this);
		}

		::UnityEngine::GameObject* CNIDLPKAEAD()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_CNIDLPKAEAD_OFFSET))(this);
		}

		::UnityEngine::Vector3 HHMFILFAMNA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_HHMFILFAMNA_OFFSET))(this);
		}

		::UnityEngine::Rigidbody* KHGDELPMIDA()
		{
			return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC_KHGDELPMIDA_OFFSET))(this);
		}

	};
