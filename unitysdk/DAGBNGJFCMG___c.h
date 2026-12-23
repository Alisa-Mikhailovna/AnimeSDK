#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DAGBNGJFCMG;
namespace System { class Object; }

#define DAGBNGJFCMG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F7550)
#define DAGBNGJFCMG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202F7580)
#define DAGBNGJFCMG___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x202F7590)

inline static constexpr unsigned int DAGBNGJFCMG___c_TypeDefinitionIndex = 35630;

	class DAGBNGJFCMG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC0C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAGBNGJFCMG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGBNGJFCMG___C_CTOR_OFFSET))(this);
		}

		::DAGBNGJFCMG* __cctor_b__38_0()
		{
			return ((::DAGBNGJFCMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGBNGJFCMG___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
