#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"

#define FIILAHHAMJO_BJHAPNCHDGK_OFFSET UNITYSDK_OFFSET(0x171FCF70)
#define FIILAHHAMJO_CTOR_OFFSET UNITYSDK_OFFSET(0x171FCFE0)
#define FIILAHHAMJO_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171FCF50)
#define FIILAHHAMJO_GET_ID_OFFSET UNITYSDK_OFFSET(0x171FCF20)
#define FIILAHHAMJO_GET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0x171FCF30)
#define FIILAHHAMJO_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171FCF60)
#define FIILAHHAMJO_SET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0x171FCF40)

inline static constexpr unsigned int FIILAHHAMJO_TypeDefinitionIndex = 87690;

	class FIILAHHAMJO : public ::System::Object
	{
	public:
		::RPG::Client::TextID _Description_k__BackingField; // 0x10
		::System::Boolean _IsDebuff_k__BackingField; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 _ID_k__BackingField; // 0x24
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FIILAHHAMJO_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIILAHHAMJO_GET_ID_OFFSET))(this);
		}

		::System::Boolean get_IsDebuff()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIILAHHAMJO_GET_ISDEBUFF_OFFSET))(this);
		}

		::System::Void set_IsDebuff(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIILAHHAMJO_SET_ISDEBUFF_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FIILAHHAMJO_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FIILAHHAMJO_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::Boolean BJHAPNCHDGK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIILAHHAMJO_BJHAPNCHDGK_OFFSET))(this);
		}

	};
