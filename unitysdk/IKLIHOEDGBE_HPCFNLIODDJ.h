#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPGTools/Timeline/ColorGradingMaskWhitelist_StageItem.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }

#define IKLIHOEDGBE_HPCFNLIODDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE3DA30)
#define IKLIHOEDGBE_HPCFNLIODDJ_GET_ADDEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xBE40E70)
#define IKLIHOEDGBE_HPCFNLIODDJ_GET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40E80)
#define IKLIHOEDGBE_HPCFNLIODDJ_GLIEEBOHHGN_OFFSET UNITYSDK_OFFSET(0xBE40EF0)
#define IKLIHOEDGBE_HPCFNLIODDJ_JJCONIFJPHO_OFFSET UNITYSDK_OFFSET(0xBE40EA0)
#define IKLIHOEDGBE_HPCFNLIODDJ_SET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40E90)

inline static constexpr unsigned int IKLIHOEDGBE_HPCFNLIODDJ_TypeDefinitionIndex = 63250;

	class IKLIHOEDGBE_HPCFNLIODDJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* _AddedRenderers_k__BackingField; // 0x10
		::UnityEngine::GameObject* CCLEEEJCMIH; // 0x18
		::RPGTools::Timeline::ColorGradingMaskWhitelist_StageItem IPMPNPPGHCP; // 0x20
		::System::Single _FadeProgress_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* get_AddedRenderers()
		{
			return ((::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_GET_ADDEDRENDERERS_OFFSET))(this);
		}

		::System::Single get_FadeProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_GET_FADEPROGRESS_OFFSET))(this);
		}

		::System::Void set_FadeProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_SET_FADEPROGRESS_OFFSET))(this, a1);
		}

		::System::Single JJCONIFJPHO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_JJCONIFJPHO_OFFSET))(this);
		}

		::System::Void GLIEEBOHHGN(::System::Collections::Generic::List_1<::DEBEAKKOHLN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DEBEAKKOHLN*>*))((::PBYTE)hIl2Cpp + IKLIHOEDGBE_HPCFNLIODDJ_GLIEEBOHHGN_OFFSET))(this, a1);
		}

	};
