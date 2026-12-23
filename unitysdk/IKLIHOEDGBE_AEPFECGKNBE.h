#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_StoryVFX.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace RPGTools { class MonoTimelineEffect; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define IKLIHOEDGBE_AEPFECGKNBE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE3D620)
#define IKLIHOEDGBE_AEPFECGKNBE_GET_ADDEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xBE409B0)
#define IKLIHOEDGBE_AEPFECGKNBE_GET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE409C0)
#define IKLIHOEDGBE_AEPFECGKNBE_GLIEEBOHHGN_OFFSET UNITYSDK_OFFSET(0xBE40A30)
#define IKLIHOEDGBE_AEPFECGKNBE_JJCONIFJPHO_OFFSET UNITYSDK_OFFSET(0xBE409E0)
#define IKLIHOEDGBE_AEPFECGKNBE_SET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE409D0)

inline static constexpr unsigned int IKLIHOEDGBE_AEPFECGKNBE_TypeDefinitionIndex = 63249;

	class IKLIHOEDGBE_AEPFECGKNBE : public ::System::Object
	{
	public:
		::RPGTools::Timeline::ColorGradingMaskWhitelist_StoryVFX IPMPNPPGHCP; // 0x10
		::RPGTools::MonoTimelineEffect* ONCFMDAGDKE; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* _AddedRenderers_k__BackingField; // 0x28
		::System::Single _FadeProgress_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* get_AddedRenderers()
		{
			return ((::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_GET_ADDEDRENDERERS_OFFSET))(this);
		}

		::System::Single get_FadeProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_GET_FADEPROGRESS_OFFSET))(this);
		}

		::System::Void set_FadeProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_SET_FADEPROGRESS_OFFSET))(this, a1);
		}

		::System::Single JJCONIFJPHO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_JJCONIFJPHO_OFFSET))(this);
		}

		::System::Void GLIEEBOHHGN(::System::Collections::Generic::List_1<::DEBEAKKOHLN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DEBEAKKOHLN*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_AEPFECGKNBE_GLIEEBOHHGN_OFFSET))(this, a1);
		}

	};
