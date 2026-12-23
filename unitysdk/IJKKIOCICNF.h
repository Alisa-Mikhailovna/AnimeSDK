#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class EnableSmoothLoadBattle; }
namespace RPG::GameCore { class TaskContext; }

#define IJKKIOCICNF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE09530)
#define IJKKIOCICNF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE09180)
#define IJKKIOCICNF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE091B0)

inline static constexpr unsigned int IJKKIOCICNF_TypeDefinitionIndex = 57322;

	class IJKKIOCICNF
	{
	public:
		static ::System::Single* StaticGet_GCMNCCJMKEN()
		{
			return (::System::Single*)UnitySDK::FromName("", "IJKKIOCICNF")->GetStaticField(0x15FB0);
		}

		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnableSmoothLoadBattle* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableSmoothLoadBattle*))((::PBYTE)hIl2Cpp + IJKKIOCICNF_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJKKIOCICNF_CCTOR_OFFSET))();
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKKIOCICNF_ONTASKBEGIN_OFFSET))(this);
		}

	};
