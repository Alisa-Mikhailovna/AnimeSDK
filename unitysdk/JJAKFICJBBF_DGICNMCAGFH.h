#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IFBFJDCECML;
class JJAKFICJBBF_DGICNMCAGFH;

#define JJAKFICJBBF_DGICNMCAGFH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1E6C1070)
#define JJAKFICJBBF_DGICNMCAGFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6BF710)

inline static constexpr unsigned int JJAKFICJBBF_DGICNMCAGFH_TypeDefinitionIndex = 38867;

	class JJAKFICJBBF_DGICNMCAGFH : public ::System::Object
	{
	public:
		::IFBFJDCECML* CKLPGEPGCMJ; // 0x10
		::System::UInt32 IHJJCCLGPJH; // 0x18
		::System::Single BNGDECGNLJF; // 0x1C
		::System::Single BDCFLFPLDAN; // 0x20
		::System::Single IDGNLJPNCFD; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKFICJBBF_DGICNMCAGFH_CTOR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::JJAKFICJBBF_DGICNMCAGFH* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::JJAKFICJBBF_DGICNMCAGFH*))((::PBYTE)hIl2Cpp + JJAKFICJBBF_DGICNMCAGFH_COMPARETO_OFFSET))(this, a1);
		}

	};
