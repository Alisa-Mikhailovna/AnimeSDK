#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_MapEntity.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace RPG::Client { class MonoEffect; }
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define IKLIHOEDGBE_EOPBECOHLPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE3DFB0)
#define IKLIHOEDGBE_EOPBECOHLPF_GET_ADDEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xBE40B30)
#define IKLIHOEDGBE_EOPBECOHLPF_GET_EFFECTSET_OFFSET UNITYSDK_OFFSET(0xBE40B20)
#define IKLIHOEDGBE_EOPBECOHLPF_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xBE40B00)
#define IKLIHOEDGBE_EOPBECOHLPF_GET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40B40)
#define IKLIHOEDGBE_EOPBECOHLPF_GLIEEBOHHGN_OFFSET UNITYSDK_OFFSET(0xBE40BB0)
#define IKLIHOEDGBE_EOPBECOHLPF_JJCONIFJPHO_OFFSET UNITYSDK_OFFSET(0xBE40B60)
#define IKLIHOEDGBE_EOPBECOHLPF_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xBE40B10)
#define IKLIHOEDGBE_EOPBECOHLPF_SET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40B50)

inline static constexpr unsigned int IKLIHOEDGBE_EOPBECOHLPF_TypeDefinitionIndex = 63251;

	class IKLIHOEDGBE_EOPBECOHLPF : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::RPG::Client::MonoEffect*>* _EffectSet_k__BackingField; // 0x10
		::RPG::GameCore::GameEntity* _Entity_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* _AddedRenderers_k__BackingField; // 0x20
		::System::Single _FadeProgress_k__BackingField; // 0x28
		::RPGTools::Timeline::ColorGradingMaskWhitelist_MapEntity IPMPNPPGHCP; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* get_Entity()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_GET_ENTITY_OFFSET))(this);
		}

		::System::Void set_Entity(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_SET_ENTITY_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::RPG::Client::MonoEffect*>* get_EffectSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::RPG::Client::MonoEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_GET_EFFECTSET_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* get_AddedRenderers()
		{
			return ((::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_GET_ADDEDRENDERERS_OFFSET))(this);
		}

		::System::Single get_FadeProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_GET_FADEPROGRESS_OFFSET))(this);
		}

		::System::Void set_FadeProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_SET_FADEPROGRESS_OFFSET))(this, a1);
		}

		::System::Single JJCONIFJPHO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_JJCONIFJPHO_OFFSET))(this);
		}

		::System::Void GLIEEBOHHGN(::System::Collections::Generic::List_1<::DEBEAKKOHLN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DEBEAKKOHLN*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_EOPBECOHLPF_GLIEEBOHHGN_OFFSET))(this, a1);
		}

	};
