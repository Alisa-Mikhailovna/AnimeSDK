#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class SetPlayerMotionSync; }
namespace RPG::GameCore { class TaskContext; }

#define GMGIGGIKLCP_CTOR_OFFSET UNITYSDK_OFFSET(0x17570C80)
#define GMGIGGIKLCP_DDKNFJGJOOP_OFFSET UNITYSDK_OFFSET(0x17570E00)
#define GMGIGGIKLCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17570CB0)
#define GMGIGGIKLCP_NFGIOBGPNMA_OFFSET UNITYSDK_OFFSET(0x17571030)
#define GMGIGGIKLCP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17570DA0)
#define GMGIGGIKLCP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17570FC0)

inline static constexpr unsigned int GMGIGGIKLCP_TypeDefinitionIndex = 60963;

	class GMGIGGIKLCP
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetPlayerMotionSync* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetPlayerMotionSync*))((::PBYTE)hIl2Cpp + GMGIGGIKLCP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGIGGIKLCP_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGIGGIKLCP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGIGGIKLCP_ONTASKRESET_OFFSET))(this);
		}

		static ::System::Void DDKNFJGJOOP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + GMGIGGIKLCP_DDKNFJGJOOP_OFFSET))(a1);
		}

		static ::System::Void NFGIOBGPNMA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMGIGGIKLCP_NFGIOBGPNMA_OFFSET))();
		}

	};
