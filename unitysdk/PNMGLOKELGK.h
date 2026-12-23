#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MKDHBHBFEDD;
namespace RPG::GameCore { class AnimParamRangeEntry; }
namespace System { class String; }

#define PNMGLOKELGK_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ACF30)
#define PNMGLOKELGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4ACEE0)

inline static constexpr unsigned int PNMGLOKELGK_TypeDefinitionIndex = 58200;

	class PNMGLOKELGK : public ::System::Object
	{
	public:
		::RPG::GameCore::AnimParamRangeEntry* OPNIHKDKFAB; // 0x10
		::System::String* AOFHKOFDKDP; // 0x18
		::MKDHBHBFEDD* NGEALADFOOA; // 0x20
		::System::Boolean LBKPCHOICLE; // 0x28
		::System::Boolean LKEOOOCDJOK; // 0x29
		::System::Boolean ANGACHKEMLG; // 0x2A
		::System::Boolean FMCDBCBAAEF; // 0x2B
		::System::Int32 IFLMLBNGHHE; // 0x2C
		::System::Boolean IOBJFEJFLJP; // 0x30
		::System::Boolean ACIFMOBGGBF; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 PEKCBOAHBBK; // 0x34
		::System::Single GFCFHLJEHMC; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMGLOKELGK_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMGLOKELGK_DISPOSE_OFFSET))(this);
		}

	};
