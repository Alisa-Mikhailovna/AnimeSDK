#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDHIPBHEPDL_DelayFinishDelegate;
namespace RPG::Client { class TriggerEffectParams; }

#define MDHIPBHEPDL_ADMPEGODOOF_OFFSET UNITYSDK_OFFSET(0xC8DAE70)
#define MDHIPBHEPDL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8DAE20)
#define MDHIPBHEPDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DAEE0)

inline static constexpr unsigned int MDHIPBHEPDL_TypeDefinitionIndex = 73088;

	class MDHIPBHEPDL : public ::System::Object
	{
	public:
		::RPG::Client::TriggerEffectParams* IBIOPGNMMLI; // 0x10
		::MDHIPBHEPDL_DelayFinishDelegate* MMCDJLICJDE; // 0x18
		::System::Boolean GGCOENFCMOF; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single MMNELBFMJOF; // 0x24
		::System::Single PNJEGPAFNCI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_CLEAR_OFFSET))(this);
		}

		::System::Void ADMPEGODOOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_ADMPEGODOOF_OFFSET))(this);
		}

	};
