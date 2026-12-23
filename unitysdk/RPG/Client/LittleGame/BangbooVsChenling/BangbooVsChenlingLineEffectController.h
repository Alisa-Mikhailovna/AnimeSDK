#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
class ENGCILFEIDN;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingLineEffectController; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ADD_DESTROYED_OFFSET UNITYSDK_OFFSET(0xE7E3340)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE7E3FA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_IDHIFEDLFDN_OFFSET UNITYSDK_OFFSET(0xE7E3CB0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_JBEHEILLOEG_OFFSET UNITYSDK_OFFSET(0xE7E3B10)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0xE7E3660)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE7E37E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_OJGOPJJPCLO_OFFSET UNITYSDK_OFFSET(0xE7E3990)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE7E3AA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_PLAY_OFFSET UNITYSDK_OFFSET(0xE7E3440)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_REMOVE_DESTROYED_OFFSET UNITYSDK_OFFSET(0xE7E33C0)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingLineEffectController_TypeDefinitionIndex = 82809;

	class BangbooVsChenlingLineEffectController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* OPDLIEJHHIK; // 0x20
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* NENAMPHDEBK; // 0x28
		::System::String* JPFDDECMCJN; // 0x30
		::System::String* DILHJHGOMPO; // 0x38
		::UnityEngine::GameObject* KEKLLOKOINB; // 0x40
		::System::Action_1<::UnityEngine::GameObject*>* JCKBGEBLODA; // 0x48
		::System::String* NNIOCPHFNNG; // 0x50
		::System::Single PEHHBBNAMEH; // 0x58
		::UnityEngine::Vector3 IAONKJMEDKC; // 0x5C
		::System::Single AHHGKGLJOMO; // 0x68
		::System::Byte _padding0[0x4];
		::System::UInt64 GBGMPMKPLFL; // 0x70
		::System::Boolean MHPFOOBNIFG; // 0x78
		::System::Byte _padding1[0x7];
		::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>* Destroyed; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_CTOR_OFFSET))(this);
		}

		::System::Void add_Destroyed(::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ADD_DESTROYED_OFFSET))(this, a1);
		}

		::System::Void remove_Destroyed(::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_REMOVE_DESTROYED_OFFSET))(this, a1);
		}

		static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* Play(::ENGCILFEIDN* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Single a7, ::System::Single a8)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController*(*)(::ENGCILFEIDN*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_PLAY_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void KADJIDHNIEM(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_KADJIDHNIEM_OFFSET))(this, a1);
		}

		::System::Void IDHIFEDLFDN(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_IDHIFEDLFDN_OFFSET))(this, a1, a2);
		}

		::System::Void JBEHEILLOEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_JBEHEILLOEG_OFFSET))(this);
		}

		static ::System::Boolean OJGOPJJPCLO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a1, ::System::String* a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_OJGOPJJPCLO_OFFSET))(a1, a2, a3);
		}

	};
}
