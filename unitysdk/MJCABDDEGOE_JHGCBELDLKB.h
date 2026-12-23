#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJCABDDEGOE_MeasureAction.h"
#include "unitysdk/OMEHCMEGIHO_FailureReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJCABDDEGOE_JHGCBELDLKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC8B0)

inline static constexpr unsigned int MJCABDDEGOE_JHGCBELDLKB_TypeDefinitionIndex = 64948;

	class MJCABDDEGOE_JHGCBELDLKB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* PKIJJKHMPDO; // 0x10
		::OMEHCMEGIHO_FailureReason CIEDOFHGENC; // 0x18
		::System::Single JBCFPAEELBL; // 0x1C
		::MJCABDDEGOE_MeasureAction ENGGCENAFPM; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCABDDEGOE_JHGCBELDLKB_CTOR_OFFSET))(this);
		}

	};
