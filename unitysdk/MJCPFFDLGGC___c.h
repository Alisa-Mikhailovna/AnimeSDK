#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MJCPFFDLGGC;
namespace System { class Object; }

#define MJCPFFDLGGC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C7A910)
#define MJCPFFDLGGC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7A950)
#define MJCPFFDLGGC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C7A960)

inline static constexpr unsigned int MJCPFFDLGGC___c_TypeDefinitionIndex = 34646;

	class MJCPFFDLGGC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x38800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJCPFFDLGGC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCPFFDLGGC___C_CTOR_OFFSET))(this);
		}

		::MJCPFFDLGGC* __cctor_b__28_0()
		{
			return ((::MJCPFFDLGGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJCPFFDLGGC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
