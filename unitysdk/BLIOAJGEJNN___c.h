#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BLIOAJGEJNN;
namespace System { class Object; }

#define BLIOAJGEJNN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20161400)
#define BLIOAJGEJNN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20161440)
#define BLIOAJGEJNN___C___CCTOR_B__68_0_OFFSET UNITYSDK_OFFSET(0x20161450)

inline static constexpr unsigned int BLIOAJGEJNN___c_TypeDefinitionIndex = 32071;

	class BLIOAJGEJNN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x462C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLIOAJGEJNN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOAJGEJNN___C_CTOR_OFFSET))(this);
		}

		::BLIOAJGEJNN* __cctor_b__68_0()
		{
			return ((::BLIOAJGEJNN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOAJGEJNN___C___CCTOR_B__68_0_OFFSET))(this);
		}

	};
