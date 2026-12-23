#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class LoadBackgroundPlayer; }
namespace RPG::GameCore { class TaskContext; }

#define HAONDBGFMGL_CTOR_OFFSET UNITYSDK_OFFSET(0x176444E0)
#define HAONDBGFMGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17644790)
#define HAONDBGFMGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176447D0)

inline static constexpr unsigned int HAONDBGFMGL_TypeDefinitionIndex = 55268;

	class HAONDBGFMGL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LoadBackgroundPlayer* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoadBackgroundPlayer*))((::PBYTE)hIl2Cpp + HAONDBGFMGL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAONDBGFMGL_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAONDBGFMGL_ONTASKBEGIN_OFFSET))(this);
		}

	};
