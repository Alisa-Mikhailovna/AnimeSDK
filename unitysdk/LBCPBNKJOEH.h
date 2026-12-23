#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class LBCPBNKJOEH;

#define LBCPBNKJOEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15A320)
#define LBCPBNKJOEH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F15A330)
#define LBCPBNKJOEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15A2F0)

inline static constexpr unsigned int LBCPBNKJOEH_TypeDefinitionIndex = 16768;

	class LBCPBNKJOEH : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* NDAIGIEMABD; // 0x20
		::HCNODPOFADM* OMHICAKKBAN; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCPBNKJOEH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LBCPBNKJOEH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH*))((::PBYTE)hIl2Cpp + LBCPBNKJOEH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LBCPBNKJOEH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH*))((::PBYTE)hIl2Cpp + LBCPBNKJOEH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
