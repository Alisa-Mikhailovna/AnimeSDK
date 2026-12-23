#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDDEIPOBBCN;
namespace System { class Object; }

#define CDDEIPOBBCN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20213A50)
#define CDDEIPOBBCN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20213A80)
#define CDDEIPOBBCN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20213A90)

inline static constexpr unsigned int CDDEIPOBBCN___c_TypeDefinitionIndex = 34916;

	class CDDEIPOBBCN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51F20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDDEIPOBBCN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDEIPOBBCN___C_CTOR_OFFSET))(this);
		}

		::CDDEIPOBBCN* __cctor_b__23_0()
		{
			return ((::CDDEIPOBBCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDEIPOBBCN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
