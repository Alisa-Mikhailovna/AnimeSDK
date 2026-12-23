#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIPMNNAHIFP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IJIMDIILCBF.h"
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOCFEBFDGOH_BCFNEBFANKG_OFFSET UNITYSDK_OFFSET(0x16F95F90)
#define EOCFEBFDGOH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F961D0)
#define EOCFEBFDGOH_DADEDMGBBLM_OFFSET UNITYSDK_OFFSET(0x16F960F0)
#define EOCFEBFDGOH_FKGHHHBLCMK_OFFSET UNITYSDK_OFFSET(0x16F960A0)

inline static constexpr unsigned int EOCFEBFDGOH_TypeDefinitionIndex = 65412;

	class EOCFEBFDGOH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OIPMNNAHIFP>* OEJKFPFJPOH; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOCFEBFDGOH_CTOR_OFFSET))(this);
		}

		::System::Boolean BCFNEBFANKG(::System::UInt32 a1, ::OIPMNNAHIFP a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::OIPMNNAHIFP))((::PBYTE)hIl2Cpp + EOCFEBFDGOH_BCFNEBFANKG_OFFSET))(this, a1, a2);
		}

		::System::Boolean FKGHHHBLCMK(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOCFEBFDGOH_FKGHHHBLCMK_OFFSET))(this, a1);
		}

		::System::Boolean DADEDMGBBLM(::System::UInt32 a1, ::IJIMDIILCBF a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::IJIMDIILCBF))((::PBYTE)hIl2Cpp + EOCFEBFDGOH_DADEDMGBBLM_OFFSET))(this, a1, a2);
		}

	};
