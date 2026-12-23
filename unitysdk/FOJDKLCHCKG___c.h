#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOJDKLCHCKG;
namespace System { class Object; }

#define FOJDKLCHCKG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205BB760)
#define FOJDKLCHCKG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205BB7A0)
#define FOJDKLCHCKG___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x205BB7B0)

inline static constexpr unsigned int FOJDKLCHCKG___c_TypeDefinitionIndex = 30153;

	class FOJDKLCHCKG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5B0B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOJDKLCHCKG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDKLCHCKG___C_CTOR_OFFSET))(this);
		}

		::FOJDKLCHCKG* __cctor_b__48_0()
		{
			return ((::FOJDKLCHCKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDKLCHCKG___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
