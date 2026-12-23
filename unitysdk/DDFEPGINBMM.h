#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAEKMJPJDAP_ActivityPhase.h"
#include "unitysdk/GAEKMJPJDAP_FPStatus.h"
#include "unitysdk/GAEKMJPJDAP_QueueLoad.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DDFEPGINBMM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB62250)

inline static constexpr unsigned int DDFEPGINBMM_TypeDefinitionIndex = 63916;

	class DDFEPGINBMM : public ::System::Object
	{
	public:
		::System::String* GiftToUIDMarked; // 0x10
		::System::String* GiftFromUIDMarked; // 0x18
		::System::String* GiftFromNickname; // 0x20
		::System::Int64 FPExpireTime; // 0x28
		::System::Int64 NextPhaseCountdown; // 0x30
		::System::Int64 FPCount; // 0x38
		::System::Int64 AID; // 0x40
		::GAEKMJPJDAP_ActivityPhase Phase; // 0x48
		::System::Boolean InPool; // 0x4C
		::System::Boolean Reserved; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Int64 ExpectedQueueTime; // 0x50
		::System::Int64 GameStartCountdown; // 0x58
		::System::Int64 NormalCount; // 0x60
		::System::Int64 Position; // 0x68
		::GAEKMJPJDAP_FPStatus FPStatus; // 0x70
		::GAEKMJPJDAP_QueueLoad QueueLoad; // 0x74
		::System::Int64 TotalQueueCount; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFEPGINBMM_CTOR_OFFSET))(this);
		}

	};
