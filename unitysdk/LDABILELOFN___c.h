#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LDABILELOFN;
namespace System { class Object; }

#define LDABILELOFN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B0D7D0)
#define LDABILELOFN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B0D800)
#define LDABILELOFN___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20B0D810)

inline static constexpr unsigned int LDABILELOFN___c_TypeDefinitionIndex = 29166;

	class LDABILELOFN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xFF80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDABILELOFN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDABILELOFN___C_CTOR_OFFSET))(this);
		}

		::LDABILELOFN* __cctor_b__33_0()
		{
			return ((::LDABILELOFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDABILELOFN___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
