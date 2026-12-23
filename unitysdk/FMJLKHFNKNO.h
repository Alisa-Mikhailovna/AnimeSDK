#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DEBEAKKOHLN;
namespace RPG::Client { class CharacterShaderPropertyTransition; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class ResidentPossessionInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define FMJLKHFNKNO_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x172C6710)
#define FMJLKHFNKNO_CLEAR_OFFSET UNITYSDK_OFFSET(0x172C6000)
#define FMJLKHFNKNO_CTOR_OFFSET UNITYSDK_OFFSET(0x172C73E0)
#define FMJLKHFNKNO_DNLCAJNDJKF_OFFSET UNITYSDK_OFFSET(0x172C6600)
#define FMJLKHFNKNO_EMLCILLOPDF_OFFSET UNITYSDK_OFFSET(0x172C72F0)
#define FMJLKHFNKNO_GFIJGKKMMIP_OFFSET UNITYSDK_OFFSET(0x172C6790)
#define FMJLKHFNKNO_GFNFOFCJFMN_OFFSET UNITYSDK_OFFSET(0x172C7230)
#define FMJLKHFNKNO_HIONDOHGILM_OFFSET UNITYSDK_OFFSET(0x172C68B0)
#define FMJLKHFNKNO_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x172C64A0)
#define FMJLKHFNKNO_HMBAAFHNFDH_OFFSET UNITYSDK_OFFSET(0x172C71D0)
#define FMJLKHFNKNO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172C6370)
#define FMJLKHFNKNO_LPECCHEODPF_OFFSET UNITYSDK_OFFSET(0x172C66B0)
#define FMJLKHFNKNO_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0x172C6CD0)
#define FMJLKHFNKNO_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0x172C6D10)
#define FMJLKHFNKNO_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x172C60D0)
#define FMJLKHFNKNO_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x172C73A0)

inline static constexpr unsigned int FMJLKHFNKNO_TypeDefinitionIndex = 59544;

	class FMJLKHFNKNO : public ::System::Object
	{
	public:
		::System::String* BEGBPEHAEDM; // 0x10
		::UnityEngine::Transform* OEPDOMNEOHO; // 0x18
		::System::String* KHHGBMCHGPL; // 0x20
		::UnityEngine::Animator* APPGGMLEPLN; // 0x28
		::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x30
		::UnityEngine::GameObject* AFGEEDIJOJF; // 0x38
		::RPG::Client::CharacterShaderPropertyTransition* EPOBIDJNGOL; // 0x40
		::System::String* ODHMHECLFCO; // 0x48
		::RPG::GameCore::ResidentPossessionInfo* IGHAHBNLIJA; // 0x50
		::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* POLGHOLICMA; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* IBIHAHMDJOG; // 0x68
		::System::Single CKIDJOPJMBP; // 0x70
		::UnityEngine::Quaternion KCBAMAPIPFI; // 0x74
		::System::Boolean GGCFLAOOJNN; // 0x84
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 FPILBEAAACE; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_CLEAR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::Client::CharacterShaderPropertyTransition* a2, ::UnityEngine::Transform* a3, ::RPG::GameCore::ResidentPossessionInfo* a4, ::System::Boolean a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::Client::CharacterShaderPropertyTransition*, ::UnityEngine::Transform*, ::RPG::GameCore::ResidentPossessionInfo*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HKEPJLDBGIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_HKEPJLDBGIG_OFFSET))(this);
		}

		::System::Void PEECNCABGFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_PEECNCABGFD_OFFSET))(this);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void GFIJGKKMMIP(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_GFIJGKKMMIP_OFFSET))(this, a1, a2);
		}

		::System::Void HIONDOHGILM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_HIONDOHGILM_OFFSET))(this);
		}

		::System::Void OnCancelSpawn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_ONCANCELSPAWN_OFFSET))(this);
		}

		::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_ONSPAWNASYNC_OFFSET))(this, a1);
		}

		::System::Void GFNFOFCJFMN(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_GFNFOFCJFMN_OFFSET))(this, a1);
		}

		::System::Void EMLCILLOPDF(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_EMLCILLOPDF_OFFSET))(this, a1, a2);
		}

		::System::Void HMBAAFHNFDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_HMBAAFHNFDH_OFFSET))(this);
		}

		::System::Void LPECCHEODPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_LPECCHEODPF_OFFSET))(this);
		}

		::System::Boolean UseLightWeightDeactive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_USELIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		static ::System::Void DNLCAJNDJKF(::UnityEngine::Transform* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + FMJLKHFNKNO_DNLCAJNDJKF_OFFSET))(a1, a2);
		}

	};
