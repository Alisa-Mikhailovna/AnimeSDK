#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class NBCIJKNAENF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDLCODHCMDC_BPBLIOHJBKJ_OFFSET UNITYSDK_OFFSET(0x15D0F140)
#define EDLCODHCMDC_CFHKAJOCAIC_OFFSET UNITYSDK_OFFSET(0x15D0EE00)
#define EDLCODHCMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0F740)
#define EDLCODHCMDC_EJDAJJDEGGM_OFFSET UNITYSDK_OFFSET(0x15D0F1B0)
#define EDLCODHCMDC_FFOKGFOOJJF_OFFSET UNITYSDK_OFFSET(0x15D0ED90)
#define EDLCODHCMDC_GOFDPDIPMDN_OFFSET UNITYSDK_OFFSET(0x15D0F2B0)
#define EDLCODHCMDC_KKLDJAOHACG_OFFSET UNITYSDK_OFFSET(0x15D0F480)
#define EDLCODHCMDC_MCJHHDBDFNA_OFFSET UNITYSDK_OFFSET(0x15D0F4F0)
#define EDLCODHCMDC_MGKECIIHPJC_OFFSET UNITYSDK_OFFSET(0x15D0F360)
#define EDLCODHCMDC_NLHFLMODFFA_OFFSET UNITYSDK_OFFSET(0x15D0F5C0)
#define EDLCODHCMDC_PJDDHNDNOKC_OFFSET UNITYSDK_OFFSET(0x15D0F020)

inline static constexpr unsigned int EDLCODHCMDC_TypeDefinitionIndex = 82818;

	class EDLCODHCMDC : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::BangbooVsChenlingAttributeType, ::NBCIJKNAENF*>* HBDGDCJFLBN; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDLCODHCMDC_CTOR_OFFSET))(this);
		}

		::System::Void FFOKGFOOJJF(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EDLCODHCMDC_FFOKGFOOJJF_OFFSET))(this, a1, a2);
		}

		::System::Boolean PJDDHNDNOKC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EDLCODHCMDC_PJDDHNDNOKC_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint BPBLIOHJBKJ(::RPG::GameCore::BangbooVsChenlingAttributeType a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType))((::PBYTE)hIl2Cpp + EDLCODHCMDC_BPBLIOHJBKJ_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint EJDAJJDEGGM(::RPG::GameCore::BangbooVsChenlingAttributeType a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType))((::PBYTE)hIl2Cpp + EDLCODHCMDC_EJDAJJDEGGM_OFFSET))(this, a1);
		}

		::System::Void GOFDPDIPMDN(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EDLCODHCMDC_GOFDPDIPMDN_OFFSET))(this, a1, a2);
		}

		::System::Boolean MGKECIIHPJC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EDLCODHCMDC_MGKECIIHPJC_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint KKLDJAOHACG(::RPG::GameCore::BangbooVsChenlingAttributeType a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType))((::PBYTE)hIl2Cpp + EDLCODHCMDC_KKLDJAOHACG_OFFSET))(this, a1);
		}

		::System::Int32 MCJHHDBDFNA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a7)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy))((::PBYTE)hIl2Cpp + EDLCODHCMDC_MCJHHDBDFNA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Int32 NLHFLMODFFA(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + EDLCODHCMDC_NLHFLMODFFA_OFFSET))(this, a1, a2, a3);
		}

		::NBCIJKNAENF* CFHKAJOCAIC(::RPG::GameCore::BangbooVsChenlingAttributeType a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::NBCIJKNAENF*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EDLCODHCMDC_CFHKAJOCAIC_OFFSET))(this, a1, a2);
		}

	};
