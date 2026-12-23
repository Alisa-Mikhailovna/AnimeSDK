#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }

#define PDLBIIDMMIO_AFEJAFNGBCC_OFFSET UNITYSDK_OFFSET(0xD170B20)
#define PDLBIIDMMIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD170C10)
#define PDLBIIDMMIO_START_OFFSET UNITYSDK_OFFSET(0xD1709C0)
#define PDLBIIDMMIO_STOP_OFFSET UNITYSDK_OFFSET(0xD170AA0)

inline static constexpr unsigned int PDLBIIDMMIO_TypeDefinitionIndex = 85206;

	class PDLBIIDMMIO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLBIIDMMIO_CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLBIIDMMIO_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDLBIIDMMIO_STOP_OFFSET))(this);
		}

		static ::System::Void AFEJAFNGBCC(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + PDLBIIDMMIO_AFEJAFNGBCC_OFFSET))(a1);
		}

	};
