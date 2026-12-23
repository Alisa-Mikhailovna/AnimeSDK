#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class NNBFOHOLBLK;
namespace RPG::Client::OpenWorld { class StreamingItemData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xCD3BFD0)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3C690)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEMSTR_OFFSET UNITYSDK_OFFSET(0xCD3C1D0)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEM_OFFSET UNITYSDK_OFFSET(0xCD3C010)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEMSTR_OFFSET UNITYSDK_OFFSET(0xCD3C3F0)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEM_OFFSET UNITYSDK_OFFSET(0xCD3C070)

inline static constexpr unsigned int NNBFOHOLBLK_ColliderLoadingListenerHandlerDebuger_TypeDefinitionIndex = 77227;

	class NNBFOHOLBLK_ColliderLoadingListenerHandlerDebuger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NNBFOHOLBLK* OwnerHandler; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_AWAKE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::Client::OpenWorld::StreamingItemData*>* get_ListenColliderItem()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::OpenWorld::StreamingItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::Client::OpenWorld::StreamingItemData*>* get_LoadedColliderItem()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::OpenWorld::StreamingItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_ListenColliderItemStr()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEMSTR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_LoadedColliderItemStr()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEMSTR_OFFSET))(this);
		}

	};
