#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AkRoom;
class AkRoomAwareObject;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define AKROOMAWAREMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x217617E0)
#define AKROOMAWAREMANAGER_OBJECTENTEREDROOM_1_OFFSET UNITYSDK_OFFSET(0x2175FAF0)
#define AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET UNITYSDK_OFFSET(0x21760480)
#define AKROOMAWAREMANAGER_OBJECTEXITEDROOM_1_OFFSET UNITYSDK_OFFSET(0x217613C0)
#define AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET UNITYSDK_OFFSET(0x21760590)
#define AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x21760180)
#define AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECT_OFFSET UNITYSDK_OFFSET(0x217610B0)
#define AKROOMAWAREMANAGER_UNREGISTERROOMAWAREOBJECT_OFFSET UNITYSDK_OFFSET(0x21761170)
#define AKROOMAWAREMANAGER_UPDATEROOMAWAREOBJECTS_OFFSET UNITYSDK_OFFSET(0x21761540)

inline static constexpr unsigned int AkRoomAwareManager_TypeDefinitionIndex = 46752;

	class AkRoomAwareManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::AkRoomAwareObject*>** StaticGet_m_RoomAwareObjects()
		{
			return (::System::Collections::Generic::HashSet_1<::AkRoomAwareObject*>**)UnitySDK::FromName("", "AkRoomAwareManager")->GetStaticField(0x560E0);
		}

		static ::System::Collections::Generic::HashSet_1<::AkRoomAwareObject*>** StaticGet_m_RoomAwareObjectToUpdate()
		{
			return (::System::Collections::Generic::HashSet_1<::AkRoomAwareObject*>**)UnitySDK::FromName("", "AkRoomAwareManager")->GetStaticField(0x560E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_CCTOR_OFFSET))();
		}

		static ::System::Void RegisterRoomAwareObject(::AkRoomAwareObject* a1)
		{
			return ((::System::Void(*)(::AkRoomAwareObject*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECT_OFFSET))(a1);
		}

		static ::System::Void UnregisterRoomAwareObject(::AkRoomAwareObject* a1)
		{
			return ((::System::Void(*)(::AkRoomAwareObject*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_UNREGISTERROOMAWAREOBJECT_OFFSET))(a1);
		}

		static ::System::Void RegisterRoomAwareObjectForUpdate(::AkRoomAwareObject* a1)
		{
			return ((::System::Void(*)(::AkRoomAwareObject*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_REGISTERROOMAWAREOBJECTFORUPDATE_OFFSET))(a1);
		}

		static ::System::Void ObjectEnteredRoom(::UnityEngine::Collider* a1, ::AkRoom* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Collider*, ::AkRoom*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_OBJECTENTEREDROOM_OFFSET))(a1, a2);
		}

		static ::System::Void ObjectEnteredRoom_1(::AkRoomAwareObject* a1, ::AkRoom* a2)
		{
			return ((::System::Void(*)(::AkRoomAwareObject*, ::AkRoom*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_OBJECTENTEREDROOM_1_OFFSET))(a1, a2);
		}

		static ::System::Void ObjectExitedRoom(::UnityEngine::Collider* a1, ::AkRoom* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Collider*, ::AkRoom*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_OBJECTEXITEDROOM_OFFSET))(a1, a2);
		}

		static ::System::Void ObjectExitedRoom_1(::AkRoomAwareObject* a1, ::AkRoom* a2)
		{
			return ((::System::Void(*)(::AkRoomAwareObject*, ::AkRoom*))((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_OBJECTEXITEDROOM_1_OFFSET))(a1, a2);
		}

		static ::System::Void UpdateRoomAwareObjects()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKROOMAWAREMANAGER_UPDATEROOMAWAREOBJECTS_OFFSET))();
		}

	};
