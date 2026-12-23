#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingDeploymentPresentation.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class ECDAHDIMKAN;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LDCEJIIIPPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F690)
#define LDCEJIIIPPP_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LDCEJIIIPPP_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1F670)
#define LDCEJIIIPPP_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xB300)
#define LDCEJIIIPPP_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xB320)

inline static constexpr unsigned int LDCEJIIIPPP_TypeDefinitionIndex = 82604;

	struct alignas(8) LDCEJIIIPPP
	{
		::ECDAHDIMKAN* _Evaluation_k__BackingField; // 0x10
		::DAPPLLICPIN _Identity_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _Parameters_k__BackingField; // 0x30
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation _Presentation_k__BackingField; // 0x38
		::System::Void _ctor(::ECDAHDIMKAN* a1, ::DAPPLLICPIN a2, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation a4)
		{
			return ((::System::Void(*)(::PVOID, ::ECDAHDIMKAN*, ::DAPPLLICPIN, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation))((::PBYTE)hIl2Cpp + LDCEJIIIPPP_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::ECDAHDIMKAN* get_Evaluation()
		{
			return ((::ECDAHDIMKAN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCEJIIIPPP_GET_EVALUATION_OFFSET))(this);
		}

		::DAPPLLICPIN get_Identity()
		{
			return ((::DAPPLLICPIN(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCEJIIIPPP_GET_IDENTITY_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_Parameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCEJIIIPPP_GET_PARAMETERS_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation get_Presentation()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCEJIIIPPP_GET_PRESENTATION_OFFSET))(this);
		}

	};
