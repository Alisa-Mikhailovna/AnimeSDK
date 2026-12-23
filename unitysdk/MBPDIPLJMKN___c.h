#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBPDIPLJMKN;
namespace System { class Object; }

#define MBPDIPLJMKN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C19AE0)
#define MBPDIPLJMKN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C19B20)
#define MBPDIPLJMKN___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C19B30)

inline static constexpr unsigned int MBPDIPLJMKN___c_TypeDefinitionIndex = 30589;

	class MBPDIPLJMKN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C5E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBPDIPLJMKN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPDIPLJMKN___C_CTOR_OFFSET))(this);
		}

		::MBPDIPLJMKN* __cctor_b__28_0()
		{
			return ((::MBPDIPLJMKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPDIPLJMKN___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
