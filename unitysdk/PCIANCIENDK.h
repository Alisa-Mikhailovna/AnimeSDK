#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TakePhoto; }
namespace RPG::GameCore { class TaskContext; }

#define PCIANCIENDK_CTOR_OFFSET UNITYSDK_OFFSET(0xD1165B0)
#define PCIANCIENDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD1165E0)

inline static constexpr unsigned int PCIANCIENDK_TypeDefinitionIndex = 55618;

	class PCIANCIENDK
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TakePhoto* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TakePhoto*))((::PBYTE)hIl2Cpp + PCIANCIENDK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIANCIENDK_ONTASKBEGIN_OFFSET))(this);
		}

	};
