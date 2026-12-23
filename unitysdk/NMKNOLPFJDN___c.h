#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NMKNOLPFJDN;
namespace System { class Object; }

#define NMKNOLPFJDN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF2E330)
#define NMKNOLPFJDN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF2E370)
#define NMKNOLPFJDN___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FF2E380)

inline static constexpr unsigned int NMKNOLPFJDN___c_TypeDefinitionIndex = 33588;

	class NMKNOLPFJDN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5AC70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMKNOLPFJDN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKNOLPFJDN___C_CTOR_OFFSET))(this);
		}

		::NMKNOLPFJDN* __cctor_b__38_0()
		{
			return ((::NMKNOLPFJDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKNOLPFJDN___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
