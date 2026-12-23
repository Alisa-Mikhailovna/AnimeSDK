#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class NIMIGDPOGNN;

#define NIMIGDPOGNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BF5F0)
#define NIMIGDPOGNN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2BF600)
#define NIMIGDPOGNN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BF580)

inline static constexpr unsigned int NIMIGDPOGNN_TypeDefinitionIndex = 16722;

	class NIMIGDPOGNN : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIMIGDPOGNN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NIMIGDPOGNN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN*))((::PBYTE)hIl2Cpp + NIMIGDPOGNN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NIMIGDPOGNN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NIMIGDPOGNN*))((::PBYTE)hIl2Cpp + NIMIGDPOGNN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
