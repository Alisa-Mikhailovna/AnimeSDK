#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLJEJCFJPLE;
namespace System { class Object; }

#define MLJEJCFJPLE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C9D730)
#define MLJEJCFJPLE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C9D760)
#define MLJEJCFJPLE___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20C9D770)

inline static constexpr unsigned int MLJEJCFJPLE___c_TypeDefinitionIndex = 28319;

	class MLJEJCFJPLE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3C680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLJEJCFJPLE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJEJCFJPLE___C_CTOR_OFFSET))(this);
		}

		::MLJEJCFJPLE* __cctor_b__18_0()
		{
			return ((::MLJEJCFJPLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJEJCFJPLE___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
