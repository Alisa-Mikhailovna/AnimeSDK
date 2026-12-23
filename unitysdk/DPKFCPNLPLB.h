#pragma once
#include "unitysdk/unitysdk.h"
class FPHCKGCLMAF;
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define DPKFCPNLPLB_CTOR_OFFSET UNITYSDK_OFFSET(0x144E5930)
#define DPKFCPNLPLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144E5B20)
#define DPKFCPNLPLB_HPBEPPEAMNP_OFFSET UNITYSDK_OFFSET(0x144E59B0)
#define DPKFCPNLPLB_LCJNDBDPFDN_OFFSET UNITYSDK_OFFSET(0x144E5BB0)
#define DPKFCPNLPLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x144E5960)
#define DPKFCPNLPLB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x144E5B60)
#define DPKFCPNLPLB_TICK_OFFSET UNITYSDK_OFFSET(0x144E5CB0)

inline static constexpr unsigned int DPKFCPNLPLB_TypeDefinitionIndex = 54445;

	class DPKFCPNLPLB
	{
	public:
		::System::String* AAHFBNOIJCG; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FPHCKGCLMAF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FPHCKGCLMAF*))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_TICK_OFFSET))(this, a1);
		}

		::System::Void HPBEPPEAMNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_HPBEPPEAMNP_OFFSET))(this);
		}

		::System::Void LCJNDBDPFDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKFCPNLPLB_LCJNDBDPFDN_OFFSET))(this);
		}

	};
