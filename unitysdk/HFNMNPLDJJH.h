#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingDeploymentPresentation.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class ECDAHDIMKAN;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HFNMNPLDJJH_CTOR_OFFSET UNITYSDK_OFFSET(0x17747F00)
#define HFNMNPLDJJH_GET_AUTOSUPPORTS_OFFSET UNITYSDK_OFFSET(0x17747ED0)
#define HFNMNPLDJJH_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17747EE0)
#define HFNMNPLDJJH_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x17747EC0)
#define HFNMNPLDJJH_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0x17747EF0)

inline static constexpr unsigned int HFNMNPLDJJH_TypeDefinitionIndex = 82605;

	class HFNMNPLDJJH : public ::System::Object
	{
	public:
		::ECDAHDIMKAN* _Evaluation_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* _AutoSupports_k__BackingField; // 0x18
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x20
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation _Presentation_k__BackingField; // 0x28
		::System::Void _ctor(::ECDAHDIMKAN* a1, ::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* a2, ::AOPFJGOELGI* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation a4)
		{
			return ((::System::Void(*)(::PVOID, ::ECDAHDIMKAN*, ::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation))((::PBYTE)hIl2Cpp + HFNMNPLDJJH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::ECDAHDIMKAN* get_Evaluation()
		{
			return ((::ECDAHDIMKAN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMNPLDJJH_GET_EVALUATION_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* get_AutoSupports()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMNPLDJJH_GET_AUTOSUPPORTS_OFFSET))(this);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMNPLDJJH_GET_ENTITY_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation get_Presentation()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNMNPLDJJH_GET_PRESENTATION_OFFSET))(this);
		}

	};
