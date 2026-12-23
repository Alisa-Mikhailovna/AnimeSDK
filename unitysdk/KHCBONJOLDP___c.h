#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KHCBONJOLDP;
namespace System { class Object; }

#define KHCBONJOLDP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A34A40)
#define KHCBONJOLDP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A34A80)
#define KHCBONJOLDP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A34A90)

inline static constexpr unsigned int KHCBONJOLDP___c_TypeDefinitionIndex = 34396;

	class KHCBONJOLDP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x64850);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHCBONJOLDP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCBONJOLDP___C_CTOR_OFFSET))(this);
		}

		::KHCBONJOLDP* __cctor_b__23_0()
		{
			return ((::KHCBONJOLDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCBONJOLDP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
