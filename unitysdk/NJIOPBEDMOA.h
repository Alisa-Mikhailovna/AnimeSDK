#pragma once
#include "unitysdk/unitysdk.h"
class NMANONOFOMC;
namespace RPG::GameCore { class TaskContext; }

#define NJIOPBEDMOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA99C0)
#define NJIOPBEDMOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCA99F0)

inline static constexpr unsigned int NJIOPBEDMOA_TypeDefinitionIndex = 55088;

	class NJIOPBEDMOA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NMANONOFOMC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NMANONOFOMC*))((::PBYTE)hIl2Cpp + NJIOPBEDMOA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIOPBEDMOA_ONTASKBEGIN_OFFSET))(this);
		}

	};
