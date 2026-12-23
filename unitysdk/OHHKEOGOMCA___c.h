#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OHHKEOGOMCA;
namespace System { class Object; }

#define OHHKEOGOMCA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFCE1C0)
#define OHHKEOGOMCA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFCE1F0)
#define OHHKEOGOMCA___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FFCE200)

inline static constexpr unsigned int OHHKEOGOMCA___c_TypeDefinitionIndex = 34708;

	class OHHKEOGOMCA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B850);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHHKEOGOMCA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHKEOGOMCA___C_CTOR_OFFSET))(this);
		}

		::OHHKEOGOMCA* __cctor_b__23_0()
		{
			return ((::OHHKEOGOMCA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHKEOGOMCA___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
