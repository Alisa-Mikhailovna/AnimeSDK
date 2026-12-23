#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CANHNOJACGI;
namespace System { class Object; }

#define CANHNOJACGI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201F04B0)
#define CANHNOJACGI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201F04F0)
#define CANHNOJACGI___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x201F0500)

inline static constexpr unsigned int CANHNOJACGI___c_TypeDefinitionIndex = 35410;

	class CANHNOJACGI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4E340);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CANHNOJACGI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHNOJACGI___C_CTOR_OFFSET))(this);
		}

		::CANHNOJACGI* __cctor_b__28_0()
		{
			return ((::CANHNOJACGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHNOJACGI___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
