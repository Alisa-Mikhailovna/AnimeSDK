#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ICMJACOKIPI;
namespace System { class Object; }

#define ICMJACOKIPI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208174E0)
#define ICMJACOKIPI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20817520)
#define ICMJACOKIPI___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20817530)

inline static constexpr unsigned int ICMJACOKIPI___c_TypeDefinitionIndex = 28232;

	class ICMJACOKIPI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2B9D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICMJACOKIPI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMJACOKIPI___C_CTOR_OFFSET))(this);
		}

		::ICMJACOKIPI* __cctor_b__38_0()
		{
			return ((::ICMJACOKIPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMJACOKIPI___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
