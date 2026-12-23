#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MEBIGMFKKFD;
namespace System { class Object; }

#define MEBIGMFKKFD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C33770)
#define MEBIGMFKKFD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C337A0)
#define MEBIGMFKKFD___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C337B0)

inline static constexpr unsigned int MEBIGMFKKFD___c_TypeDefinitionIndex = 32630;

	class MEBIGMFKKFD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F720);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEBIGMFKKFD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBIGMFKKFD___C_CTOR_OFFSET))(this);
		}

		::MEBIGMFKKFD* __cctor_b__28_0()
		{
			return ((::MEBIGMFKKFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBIGMFKKFD___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
