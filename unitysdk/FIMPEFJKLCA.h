#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }

#define FIMPEFJKLCA_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define FIMPEFJKLCA_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FIMPEFJKLCA_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FIMPEFJKLCA_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int FIMPEFJKLCA_TypeDefinitionIndex = 82637;

	struct alignas(8) FIMPEFJKLCA
	{
		::System::Int32 _LaneIndex_k__BackingField; // 0x10
		::System::Int32 _CellIndex_k__BackingField; // 0x14
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* _Effect_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*))((::PBYTE)hIl2Cpp + FIMPEFJKLCA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 get_LaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPEFJKLCA_GET_LANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_CellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPEFJKLCA_GET_CELLINDEX_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* get_Effect()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPEFJKLCA_GET_EFFECT_OFFSET))(this);
		}

	};
