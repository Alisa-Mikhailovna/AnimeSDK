#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FFPHBNAGJNP;
namespace System { class Object; }

#define FFPHBNAGJNP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20532BA0)
#define FFPHBNAGJNP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20532BE0)
#define FFPHBNAGJNP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20532BF0)

inline static constexpr unsigned int FFPHBNAGJNP___c_TypeDefinitionIndex = 27731;

	class FFPHBNAGJNP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4E120);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFPHBNAGJNP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP___C_CTOR_OFFSET))(this);
		}

		::FFPHBNAGJNP* __cctor_b__23_0()
		{
			return ((::FFPHBNAGJNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
