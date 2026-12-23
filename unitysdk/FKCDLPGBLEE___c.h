#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKCDLPGBLEE;
namespace System { class Object; }

#define FKCDLPGBLEE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20582760)
#define FKCDLPGBLEE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205827A0)
#define FKCDLPGBLEE___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x205827B0)

inline static constexpr unsigned int FKCDLPGBLEE___c_TypeDefinitionIndex = 27342;

	class FKCDLPGBLEE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55C40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKCDLPGBLEE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCDLPGBLEE___C_CTOR_OFFSET))(this);
		}

		::FKCDLPGBLEE* __cctor_b__23_0()
		{
			return ((::FKCDLPGBLEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCDLPGBLEE___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
