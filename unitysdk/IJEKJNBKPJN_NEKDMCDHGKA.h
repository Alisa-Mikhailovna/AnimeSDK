#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJEKJNBKPJN_KEBOCNMNNJG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
class DEBEAKKOHLN;
class IJEKJNBKPJN;
class KLKMCNOECAL;
namespace RPG::Client { class MonoEffect; }
namespace RPG::GameCore { class CharacterModelComponent; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelNPCPossessionInfo; }
namespace RPG::GameCore { class PossessionConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define IJEKJNBKPJN_NEKDMCDHGKA_CKCLHEIEGJD_OFFSET UNITYSDK_OFFSET(0xBDF98D0)
#define IJEKJNBKPJN_NEKDMCDHGKA_CTOR_OFFSET UNITYSDK_OFFSET(0xBDF0AF0)
#define IJEKJNBKPJN_NEKDMCDHGKA_DBAEIGPJAGL_OFFSET UNITYSDK_OFFSET(0xBDF9DA0)
#define IJEKJNBKPJN_NEKDMCDHGKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDF7D40)
#define IJEKJNBKPJN_NEKDMCDHGKA_DNMAHMCLKFC_OFFSET UNITYSDK_OFFSET(0xBDFA0B0)
#define IJEKJNBKPJN_NEKDMCDHGKA_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0xBDF69D0)
#define IJEKJNBKPJN_NEKDMCDHGKA_GFIJGKKMMIP_OFFSET UNITYSDK_OFFSET(0xBDF57A0)
#define IJEKJNBKPJN_NEKDMCDHGKA_HHKKAOJKGHH_OFFSET UNITYSDK_OFFSET(0xBDF7B90)
#define IJEKJNBKPJN_NEKDMCDHGKA_HIONDOHGILM_OFFSET UNITYSDK_OFFSET(0xBDEFEC0)
#define IJEKJNBKPJN_NEKDMCDHGKA_HMBAAFHNFDH_OFFSET UNITYSDK_OFFSET(0xBDFA050)
#define IJEKJNBKPJN_NEKDMCDHGKA_IBMCDLEBFIC_OFFSET UNITYSDK_OFFSET(0xBDF9480)
#define IJEKJNBKPJN_NEKDMCDHGKA_INEBDDNHCOE_OFFSET UNITYSDK_OFFSET(0xBDF9FD0)
#define IJEKJNBKPJN_NEKDMCDHGKA_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xBDF9100)
#define IJEKJNBKPJN_NEKDMCDHGKA_KDCFGABEEOD_OFFSET UNITYSDK_OFFSET(0xBDF9850)
#define IJEKJNBKPJN_NEKDMCDHGKA_LKELMCDNIPD_OFFSET UNITYSDK_OFFSET(0xBDEF8D0)
#define IJEKJNBKPJN_NEKDMCDHGKA_LPECCHEODPF_OFFSET UNITYSDK_OFFSET(0xBDF9720)
#define IJEKJNBKPJN_NEKDMCDHGKA_MHFCKDHKLIA_OFFSET UNITYSDK_OFFSET(0xBDF9780)
#define IJEKJNBKPJN_NEKDMCDHGKA_NMHMIKIICEA_OFFSET UNITYSDK_OFFSET(0xBDFA190)
#define IJEKJNBKPJN_NEKDMCDHGKA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBDF9110)

inline static constexpr unsigned int IJEKJNBKPJN_NEKDMCDHGKA_TypeDefinitionIndex = 59506;

	class IJEKJNBKPJN_NEKDMCDHGKA : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* AFGEEDIJOJF; // 0x10
		::UnityEngine::Transform* LLKDMBLKFPM; // 0x18
		::System::String* GEJIJFFILEB; // 0x20
		::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x28
		::System::String* ODHMHECLFCO; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* IBIHAHMDJOG; // 0x38
		::RPG::GameCore::PossessionConfigRow* LGECLNIGGFH; // 0x40
		::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x48
		::KLKMCNOECAL* FMMGLEKLHML; // 0x50
		::System::Action_1<::UnityEngine::GameObject*>* LMONILAPCFA; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* POLGHOLICMA; // 0x60
		::IJEKJNBKPJN* JHFKOHNKLMH; // 0x68
		::UnityEngine::Animator* APPGGMLEPLN; // 0x70
		::System::String* KHHGBMCHGPL; // 0x78
		::RPG::GameCore::LevelNPCPossessionInfo* OOLIBINJNHI; // 0x80
		::IJEKJNBKPJN_KEBOCNMNNJG DHNLFNGPPHE; // 0x88
		::System::Boolean OCFKLDHGPHA; // 0x98
		::System::Boolean DIMECBLLOGB; // 0x99
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 EDHPDNPMDFC; // 0x9C
		::UnityEngine::Quaternion CHKMEHAGLJL; // 0xA8
		::UnityEngine::Vector3 MFMKGEIJFNF; // 0xB8
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::IJEKJNBKPJN* a2, ::RPG::GameCore::LevelNPCPossessionInfo* a3, ::RPG::GameCore::PossessionConfigRow* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::IJEKJNBKPJN*, ::RPG::GameCore::LevelNPCPossessionInfo*, ::RPG::GameCore::PossessionConfigRow*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean JDKCDJNJAOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_JDKCDJNJAOL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_DISPOSE_OFFSET))(this);
		}

		::System::Void EGKNKHEANAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_EGKNKHEANAN_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void HIONDOHGILM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_HIONDOHGILM_OFFSET))(this);
		}

		::System::Void HHKKAOJKGHH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_HHKKAOJKGHH_OFFSET))(this, a1);
		}

		::System::Void LKELMCDNIPD(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_LKELMCDNIPD_OFFSET))(this, a1);
		}

		::System::Void MHFCKDHKLIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_MHFCKDHKLIA_OFFSET))(this);
		}

		::System::Void GFIJGKKMMIP(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_GFIJGKKMMIP_OFFSET))(this, a1, a2);
		}

		::System::Void IBMCDLEBFIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_IBMCDLEBFIC_OFFSET))(this);
		}

		::System::Void KDCFGABEEOD(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_KDCFGABEEOD_OFFSET))(this, a1);
		}

		::System::Void DBAEIGPJAGL(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_DBAEIGPJAGL_OFFSET))(this, a1, a2);
		}

		::System::Void CKCLHEIEGJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_CKCLHEIEGJD_OFFSET))(this);
		}

		::System::Void INEBDDNHCOE(::RPG::GameCore::CharacterModelComponent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterModelComponent*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_INEBDDNHCOE_OFFSET))(this, a1);
		}

		::System::Void HMBAAFHNFDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_HMBAAFHNFDH_OFFSET))(this);
		}

		::System::Void LPECCHEODPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_LPECCHEODPF_OFFSET))(this);
		}

		::System::Void DNMAHMCLKFC(::UnityEngine::Renderer* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_DNMAHMCLKFC_OFFSET))(this, a1, a2);
		}

		::System::Void NMHMIKIICEA(::UnityEngine::Renderer* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_NEKDMCDHGKA_NMHMIKIICEA_OFFSET))(this, a1, a2);
		}

	};
