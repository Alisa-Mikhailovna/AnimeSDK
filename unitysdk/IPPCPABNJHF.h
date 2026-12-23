#pragma once
#include "unitysdk/unitysdk.h"
class FNALBBPNJNH;
namespace RPG::GameCore { class TaskContext; }

#define IPPCPABNJHF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2F760)
#define IPPCPABNJHF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF2F790)

inline static constexpr unsigned int IPPCPABNJHF_TypeDefinitionIndex = 54938;

	class IPPCPABNJHF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FNALBBPNJNH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FNALBBPNJNH*))((::PBYTE)hIl2Cpp + IPPCPABNJHF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCPABNJHF_ONTASKBEGIN_OFFSET))(this);
		}

	};
