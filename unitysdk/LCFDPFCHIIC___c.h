#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LCFDPFCHIIC;
namespace System { class Object; }

#define LCFDPFCHIIC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B07D60)
#define LCFDPFCHIIC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B07DA0)
#define LCFDPFCHIIC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20B07DB0)

inline static constexpr unsigned int LCFDPFCHIIC___c_TypeDefinitionIndex = 27558;

	class LCFDPFCHIIC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xF2D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCFDPFCHIIC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFDPFCHIIC___C_CTOR_OFFSET))(this);
		}

		::LCFDPFCHIIC* __cctor_b__28_0()
		{
			return ((::LCFDPFCHIIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFDPFCHIIC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
