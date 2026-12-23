#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFACHJFCILN_PreloadType.h"
#include "unitysdk/System/Object.h"
namespace Collections::Pooled { template <typename T1, typename T2> class PooledDictionary_2; }
namespace RPG::Client { class BattleAssetPreload_CharacterPreloadGroupBase; }
namespace System { class Object; }
namespace System { class String; }

#define LDPPBELHLEI_NNKLJEDLDPB_CLEAR_OFFSET UNITYSDK_OFFSET(0xC62E530)
#define LDPPBELHLEI_NNKLJEDLDPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC62E640)
#define LDPPBELHLEI_NNKLJEDLDPB_MOFKAJNCKGN_OFFSET UNITYSDK_OFFSET(0xC62D2E0)
#define LDPPBELHLEI_NNKLJEDLDPB_NGCABGCHICG_OFFSET UNITYSDK_OFFSET(0xC62D8F0)

inline static constexpr unsigned int LDPPBELHLEI_NNKLJEDLDPB_TypeDefinitionIndex = 62123;

	class LDPPBELHLEI_NNKLJEDLDPB : public ::System::Object
	{
	public:
		::Collections::Pooled::PooledDictionary_2<::System::String*, ::System::Object*>* GLIKDELPEGH; // 0x10
		::RPG::Client::BattleAssetPreload_CharacterPreloadGroupBase* DBALOLNOLGL; // 0x18
		::Collections::Pooled::PooledDictionary_2<::System::String*, ::System::Object*>* JAOJGPCKENL; // 0x20
		::System::Boolean KNEJHCOHLNN; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPPBELHLEI_NNKLJEDLDPB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPPBELHLEI_NNKLJEDLDPB_CLEAR_OFFSET))(this);
		}

		::System::Void MOFKAJNCKGN(::System::String* a1, ::PFACHJFCILN_PreloadType a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::PFACHJFCILN_PreloadType))((::PBYTE)hIl2Cpp + LDPPBELHLEI_NNKLJEDLDPB_MOFKAJNCKGN_OFFSET))(this, a1, a2);
		}

		::System::Void NGCABGCHICG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPPBELHLEI_NNKLJEDLDPB_NGCABGCHICG_OFFSET))(this);
		}

	};
