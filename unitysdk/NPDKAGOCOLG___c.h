#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPDKAGOCOLG;
namespace System { class Object; }

#define NPDKAGOCOLG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF4DDB0)
#define NPDKAGOCOLG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF4DDF0)
#define NPDKAGOCOLG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF4DE00)

inline static constexpr unsigned int NPDKAGOCOLG___c_TypeDefinitionIndex = 28750;

	class NPDKAGOCOLG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5FE50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPDKAGOCOLG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDKAGOCOLG___C_CTOR_OFFSET))(this);
		}

		::NPDKAGOCOLG* __cctor_b__23_0()
		{
			return ((::NPDKAGOCOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDKAGOCOLG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
