#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ILCPGLAAADL;
namespace System { class Object; }

#define ILCPGLAAADL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20889000)
#define ILCPGLAAADL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20889040)
#define ILCPGLAAADL___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20889050)

inline static constexpr unsigned int ILCPGLAAADL___c_TypeDefinitionIndex = 31117;

	class ILCPGLAAADL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A2F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILCPGLAAADL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCPGLAAADL___C_CTOR_OFFSET))(this);
		}

		::ILCPGLAAADL* __cctor_b__18_0()
		{
			return ((::ILCPGLAAADL*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCPGLAAADL___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
