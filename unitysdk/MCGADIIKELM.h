#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }
namespace System { class String; }

#define MCGADIIKELM_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC8A4E30)
#define MCGADIIKELM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A5090)
#define MCGADIIKELM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC8A4EC0)
#define MCGADIIKELM_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC8A4F80)
#define MCGADIIKELM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC8A4FE0)

inline static constexpr unsigned int MCGADIIKELM_TypeDefinitionIndex = 87712;

	class MCGADIIKELM : public ::System::Object
	{
	public:
		::System::Int32 COEMCOBPMKD; // 0x10
		// static const ::System::String* MGJDDCPAFJH; // 0x0
		// static const ::System::String* AGHKFCIJMJI; // 0x0
		// static const ::System::String* FHDDHNBAOND; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGADIIKELM_CTOR_OFFSET))(this);
		}

		::System::IDisposable* BGOMKDMBLKK(::System::String* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCGADIIKELM_BGOMKDMBLKK_OFFSET))(this, a1);
		}

		::System::Void GPLLONMEDAC(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCGADIIKELM_GPLLONMEDAC_OFFSET))(this, a1);
		}

		static ::System::Void FFKBFPKEPEN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCGADIIKELM_FFKBFPKEPEN_OFFSET))();
		}

		static ::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCGADIIKELM_NMPLHCJKEOI_OFFSET))();
		}

	};
