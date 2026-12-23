#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMCKDPPIOJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define FHICLGHAJLO_CTOR_OFFSET UNITYSDK_OFFSET(0x171D2300)
#define FHICLGHAJLO_GET_ACCUMULATEDPOINTS_OFFSET UNITYSDK_OFFSET(0x171D2330)
#define FHICLGHAJLO_GET_FORGEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171D2360)
#define FHICLGHAJLO_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0x171D2340)
#define FHICLGHAJLO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x171D2320)
#define FHICLGHAJLO_GET_TRIGGERCOUNTTHISTURN_OFFSET UNITYSDK_OFFSET(0x171D2350)

inline static constexpr unsigned int FHICLGHAJLO_TypeDefinitionIndex = 81011;

	class FHICLGHAJLO : public ::System::Object
	{
	public:
		::System::UInt32 _SkillID_k__BackingField; // 0x10
		::System::Int32 _TriggerCountThisTurn_k__BackingField; // 0x14
		::System::Nullable_1<::DBMCKDPPIOJ> _ForgeDescription_k__BackingField; // 0x18
		::System::Byte _padding0[0x8];
		::System::Int32 _AccumulatedPoints_k__BackingField; // 0x28
		::System::Int32 _RemainingUseCount_k__BackingField; // 0x2C
		::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Nullable_1<::DBMCKDPPIOJ> a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Nullable_1<::DBMCKDPPIOJ>))((::PBYTE)hIl2Cpp + FHICLGHAJLO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHICLGHAJLO_GET_SKILLID_OFFSET))(this);
		}

		::System::Int32 get_AccumulatedPoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHICLGHAJLO_GET_ACCUMULATEDPOINTS_OFFSET))(this);
		}

		::System::Int32 get_RemainingUseCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHICLGHAJLO_GET_REMAININGUSECOUNT_OFFSET))(this);
		}

		::System::Int32 get_TriggerCountThisTurn()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHICLGHAJLO_GET_TRIGGERCOUNTTHISTURN_OFFSET))(this);
		}

		::System::Nullable_1<::DBMCKDPPIOJ> get_ForgeDescription()
		{
			return ((::System::Nullable_1<::DBMCKDPPIOJ>(*)(::PVOID))((::PBYTE)hIl2Cpp + FHICLGHAJLO_GET_FORGEDESCRIPTION_OFFSET))(this);
		}

	};
