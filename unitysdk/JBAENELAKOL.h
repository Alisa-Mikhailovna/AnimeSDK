#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNLEEFGEKFB.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"

#define JBAENELAKOL_BOBEJIOLMJL_OFFSET UNITYSDK_OFFSET(0x1E6B5D70)
#define JBAENELAKOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5DC0)
#define JBAENELAKOL_FNFPFFDPPKF_OFFSET UNITYSDK_OFFSET(0x1E6B5D10)
#define JBAENELAKOL_NBNKMIMDLJB_OFFSET UNITYSDK_OFFSET(0x1E6B5CB0)
#define JBAENELAKOL_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1E6B5C40)

inline static constexpr unsigned int JBAENELAKOL_TypeDefinitionIndex = 38845;

	class JBAENELAKOL : public ::System::Object
	{
	public:
		::System::Boolean MOKNCFJICIC; // 0x10
		::System::Boolean ENDACPOADBP; // 0x11
		::System::Byte _padding0[0x2];
		::System::Int32 KFCNLBPDMBC; // 0x14
		::System::Int32 OOFOCLJKNCM; // 0x18
		::RPG::MVector3 BHCMCMADHBF; // 0x1C
		::CNLEEFGEKFB PBLDEABLGHP; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAENELAKOL_CTOR_OFFSET))(this);
		}

		::System::Void PAFCMAMJENB(::RPG::MVector3 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3, ::System::Int32))((::PBYTE)hIl2Cpp + JBAENELAKOL_PAFCMAMJENB_OFFSET))(this, a1, a2);
		}

		::System::Int32 NBNKMIMDLJB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAENELAKOL_NBNKMIMDLJB_OFFSET))(this);
		}

		::System::Int32 FNFPFFDPPKF()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAENELAKOL_FNFPFFDPPKF_OFFSET))(this);
		}

		::System::Int32 BOBEJIOLMJL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAENELAKOL_BOBEJIOLMJL_OFFSET))(this);
		}

	};
