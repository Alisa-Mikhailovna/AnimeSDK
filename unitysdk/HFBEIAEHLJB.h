#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HFBEIAEHLJB;
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define HFBEIAEHLJB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1771E1A0)
#define HFBEIAEHLJB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1771E110)
#define HFBEIAEHLJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1771E190)
#define HFBEIAEHLJB_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1771E160)
#define HFBEIAEHLJB_OCDEKPOLHOM_OFFSET UNITYSDK_OFFSET(0x1771E080)

inline static constexpr unsigned int HFBEIAEHLJB_TypeDefinitionIndex = 61439;

	class HFBEIAEHLJB : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Collider*>* HOMINEFDDAH; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* LLOJAIPHMJF; // 0x18
		::RPG::GameCore::GameEntity* AMOFODFOLMI; // 0x20
		::UnityEngine::Animator* GGGAOBEGLMF; // 0x28
		::UnityEngine::Transform* LAJLLONHPIN; // 0x30
		::System::Boolean PGMGKJFDEBJ; // 0x38
		::System::Boolean MDFJGHEHHJG; // 0x39
		::System::Boolean AHCKLBHFBNF; // 0x3A
		static ::HFBEIAEHLJB** StaticGet__Default_k__BackingField()
		{
			return (::HFBEIAEHLJB**)UnitySDK::FromName("", "HFBEIAEHLJB")->GetStaticField(0x1AF40);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBEIAEHLJB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFBEIAEHLJB_CCTOR_OFFSET))();
		}

		::System::Int32 OCDEKPOLHOM(::System::UInt32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HFBEIAEHLJB_OCDEKPOLHOM_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBEIAEHLJB_CLEAR_OFFSET))(this);
		}

		static ::HFBEIAEHLJB* get_Default()
		{
			return ((::HFBEIAEHLJB*(*)())((::PBYTE)hIl2Cpp + HFBEIAEHLJB_GET_DEFAULT_OFFSET))();
		}

	};
