#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBPAKHMFKML;
namespace System { class Object; }

#define EBPAKHMFKML___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20414E10)
#define EBPAKHMFKML___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20414E40)
#define EBPAKHMFKML___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20414E50)

inline static constexpr unsigned int EBPAKHMFKML___c_TypeDefinitionIndex = 34477;

	class EBPAKHMFKML___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C180);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBPAKHMFKML___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPAKHMFKML___C_CTOR_OFFSET))(this);
		}

		::EBPAKHMFKML* __cctor_b__18_0()
		{
			return ((::EBPAKHMFKML*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPAKHMFKML___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
