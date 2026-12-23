#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CPGCDIHLKFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44920)

inline static constexpr unsigned int CPGCDIHLKFF_TypeDefinitionIndex = 44615;

	class CPGCDIHLKFF : public ::System::Object
	{
	public:
		::System::Int32 NKGJJFEBONF; // 0x10
		::System::Int32 CCPEJGGJMDB; // 0x14
		::System::UInt32 FDBBCMGMDHE; // 0x18
		::System::Boolean OLJBMNMIFPO; // 0x1C
		::System::Boolean GGKJOBKMMFF; // 0x1D
		::System::Boolean CGNMDGMPGCB; // 0x1E
		::System::Byte _padding0[0x1];
		::System::Int32 ELJICLFIGOI; // 0x20
		::System::Boolean DCHIAKLKPGD; // 0x24
		::System::Boolean NNPKKKOANDD; // 0x25
		::System::Byte _padding1[0x2];
		::System::Int32 HDADKGLHDDA; // 0x28
		::System::UInt32 FEBIEAEJGMB; // 0x2C
		::System::UInt32 FAEJCCKDNHM; // 0x30
		::System::UInt32 MKIOBOIGJML; // 0x34
		::System::Int32 KGLBIIGMGBA; // 0x38
		::System::UInt32 AMFHNBKPJKI; // 0x3C
		::System::Int32 JKCFBFMKHKD; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGCDIHLKFF_CTOR_OFFSET))(this);
		}

	};
