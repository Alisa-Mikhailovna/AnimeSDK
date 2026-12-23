#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OAOJJOCIOOA_OHLLPMIBLAF.h"
class OAOJJOCIOOA_PKIGHAFAOIN;

#define OAOJJOCIOOA_PKIGHAFAOIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDF8BA0)
#define OAOJJOCIOOA_PKIGHAFAOIN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF89B0)
#define OAOJJOCIOOA_PKIGHAFAOIN_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDF89C0)
#define OAOJJOCIOOA_PKIGHAFAOIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCDF8A50)

inline static constexpr unsigned int OAOJJOCIOOA_PKIGHAFAOIN_TypeDefinitionIndex = 63090;

	class OAOJJOCIOOA_PKIGHAFAOIN : public ::System::Object
	{
	public:
		static ::OAOJJOCIOOA_PKIGHAFAOIN** StaticGet_FMJPMFEDIJL()
		{
			return (::OAOJJOCIOOA_PKIGHAFAOIN**)UnitySDK::FromName("", "PKIGHAFAOIN")->GetStaticField(0x4F950);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_PKIGHAFAOIN_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAOJJOCIOOA_PKIGHAFAOIN_CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::OAOJJOCIOOA_OHLLPMIBLAF a1, ::OAOJJOCIOOA_OHLLPMIBLAF a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::OAOJJOCIOOA_OHLLPMIBLAF, ::OAOJJOCIOOA_OHLLPMIBLAF))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_PKIGHAFAOIN_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::OAOJJOCIOOA_OHLLPMIBLAF a1)
		{
			return ((::System::Int32(*)(::PVOID, ::OAOJJOCIOOA_OHLLPMIBLAF))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_PKIGHAFAOIN_GETHASHCODE_OFFSET))(this, a1);
		}

	};
