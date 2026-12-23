#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KKPIINMGOMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904850)

inline static constexpr unsigned int KKPIINMGOMA_TypeDefinitionIndex = 44557;

	class KKPIINMGOMA : public ::System::Object
	{
	public:
		::System::Boolean LAMDNHEMNJJ; // 0x10
		::System::Boolean MHAFEDMAJOH; // 0x11
		::System::Byte _padding0[0x2];
		::System::UInt32 KIHAKFOFPPA; // 0x14
		::System::Boolean HCOFMFKFMDK; // 0x18
		::System::Boolean DKAFAJBFFBI; // 0x19
		::System::Boolean AGMAHCODGNP; // 0x1A
		::System::Boolean BGNDOAIPLMI; // 0x1B
		::System::UInt32 FHJLPBHHPJE; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPIINMGOMA_CTOR_OFFSET))(this);
		}

	};
