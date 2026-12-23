#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ILMHFEPPKFE;
namespace System { class Object; }

#define ILMHFEPPKFE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20892330)
#define ILMHFEPPKFE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20892360)
#define ILMHFEPPKFE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20892370)

inline static constexpr unsigned int ILMHFEPPKFE___c_TypeDefinitionIndex = 27612;

	class ILMHFEPPKFE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B0B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILMHFEPPKFE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMHFEPPKFE___C_CTOR_OFFSET))(this);
		}

		::ILMHFEPPKFE* __cctor_b__38_0()
		{
			return ((::ILMHFEPPKFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMHFEPPKFE___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
