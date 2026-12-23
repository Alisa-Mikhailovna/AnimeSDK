#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class FiveDimStaffRollUISlot; }
namespace RPG::Client { class NotifyHandler; }
namespace RPG::Client::LittleGame::FiveDim { class FiveDimView; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ALPMIANJAPM_OFFSET UNITYSDK_OFFSET(0xE347CE0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE346E70)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CDOKOPKAIAB_OFFSET UNITYSDK_OFFSET(0xE346F40)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE348020)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GET_BILLBOARDROOT_OFFSET UNITYSDK_OFFSET(0xE347A10)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GGNNJOACHKE_OFFSET UNITYSDK_OFFSET(0xE347120)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_HMEHDHMDBMN_OFFSET UNITYSDK_OFFSET(0xE347520)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IFFEGDGLHNI_OFFSET UNITYSDK_OFFSET(0xE347AD0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOBPFHOHBNA_OFFSET UNITYSDK_OFFSET(0xE347A20)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOFCJHLFKDH_OFFSET UNITYSDK_OFFSET(0xE347BC0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xE347950)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYSLOTENABLED_OFFSET UNITYSDK_OFFSET(0xE347900)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE347250)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE3470B0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_RELEASEALL_OFFSET UNITYSDK_OFFSET(0xE3472C0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_REQUESTSPAWNALL_OFFSET UNITYSDK_OFFSET(0xE3473A0)

namespace RPG::Client
{
	inline static constexpr unsigned int FiveDimStaffRollRuntimeView_TypeDefinitionIndex = 62839;

	class FiveDimStaffRollRuntimeView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::FiveDimStaffRollUISlot*>* MFGEADHPLHO; // 0x18
		::RPG::Client::NotifyHandler* GIPMOOHGHKM; // 0x20
		::RPG::Client::LittleGame::FiveDim::FiveDimView* LDBNDAHFBEG; // 0x28
		::UnityEngine::Coroutine* ADFCIJJGAIB; // 0x30
		::System::Boolean BKHMCPHBCIE; // 0x38
		::System::Boolean HCDIFMEDOKC; // 0x39
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONDISABLE_OFFSET))(this);
		}

		::System::Void RequestSpawnAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_REQUESTSPAWNALL_OFFSET))(this);
		}

		::System::Void ReleaseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_RELEASEALL_OFFSET))(this);
		}

		::System::Void NotifySlotEnabled(::RPG::Client::FiveDimStaffRollUISlot* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FiveDimStaffRollUISlot*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYSLOTENABLED_OFFSET))(this, a1);
		}

		::System::Void NotifyBeforeDestroy(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYBEFOREDESTROY_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_BillboardRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GET_BILLBOARDROOT_OFFSET))(this);
		}

		::System::Void IOBPFHOHBNA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOBPFHOHBNA_OFFSET))(this, a1);
		}

		::System::Void HMEHDHMDBMN(::RPG::Client::FiveDimStaffRollUISlot* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FiveDimStaffRollUISlot*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_HMEHDHMDBMN_OFFSET))(this, a1);
		}

		::System::Void GGNNJOACHKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GGNNJOACHKE_OFFSET))(this);
		}

		::System::Boolean IFFEGDGLHNI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IFFEGDGLHNI_OFFSET))(this);
		}

		::System::Void IOFCJHLFKDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOFCJHLFKDH_OFFSET))(this);
		}

		::System::Void ALPMIANJAPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ALPMIANJAPM_OFFSET))(this);
		}

		::System::Void CDOKOPKAIAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CDOKOPKAIAB_OFFSET))(this);
		}

	};
}
