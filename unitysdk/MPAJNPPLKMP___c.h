#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPAJNPPLKMP;
namespace System { class Object; }

#define MPAJNPPLKMP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CD5800)
#define MPAJNPPLKMP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CD5840)
#define MPAJNPPLKMP___C___CCTOR_B__118_0_OFFSET UNITYSDK_OFFSET(0x20CD5850)

inline static constexpr unsigned int MPAJNPPLKMP___c_TypeDefinitionIndex = 27701;

	class MPAJNPPLKMP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x41E90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPAJNPPLKMP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAJNPPLKMP___C_CTOR_OFFSET))(this);
		}

		::MPAJNPPLKMP* __cctor_b__118_0()
		{
			return ((::MPAJNPPLKMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPAJNPPLKMP___C___CCTOR_B__118_0_OFFSET))(this);
		}

	};
