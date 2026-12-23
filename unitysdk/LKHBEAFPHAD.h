#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HCJNGFGGGCD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKHBEAFPHAD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC74BFD0)
#define LKHBEAFPHAD_FDOAOENCODE_OFFSET UNITYSDK_OFFSET(0xC74BB10)
#define LKHBEAFPHAD_HMFPIFOEPCM_OFFSET UNITYSDK_OFFSET(0xC74BCB0)

inline static constexpr unsigned int LKHBEAFPHAD_TypeDefinitionIndex = 70523;

	class LKHBEAFPHAD : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::HCJNGFGGGCD*>** StaticGet_LCIGELCDPGG()
		{
			return (::System::Collections::Generic::List_1<::HCJNGFGGGCD*>**)UnitySDK::FromName("", "LKHBEAFPHAD")->GetStaticField(0x6DA00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKHBEAFPHAD_CCTOR_OFFSET))();
		}

		static ::System::Void FDOAOENCODE(::HCJNGFGGGCD* a1)
		{
			return ((::System::Void(*)(::HCJNGFGGGCD*))((::PBYTE)hIl2Cpp + LKHBEAFPHAD_FDOAOENCODE_OFFSET))(a1);
		}

		static ::System::Void HMFPIFOEPCM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKHBEAFPHAD_HMFPIFOEPCM_OFFSET))();
		}

	};
