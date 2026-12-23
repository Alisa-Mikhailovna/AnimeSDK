#pragma once
#include "unitysdk/unitysdk.h"
class MIBNEIMGOPK;
namespace RPG::GameCore { class TaskContext; }

#define GAIDKKLBICN_CTOR_OFFSET UNITYSDK_OFFSET(0x1736F510)
#define GAIDKKLBICN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1736F540)

inline static constexpr unsigned int GAIDKKLBICN_TypeDefinitionIndex = 56164;

	class GAIDKKLBICN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MIBNEIMGOPK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::MIBNEIMGOPK*))((::PBYTE)hIl2Cpp + GAIDKKLBICN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAIDKKLBICN_EVALUATE_OFFSET))(this);
		}

	};
