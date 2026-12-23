#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDNPKGOKEPK;
namespace System { class Object; }

#define CDNPKGOKEPK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2021EA40)
#define CDNPKGOKEPK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2021EA70)
#define CDNPKGOKEPK___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2021EA80)

inline static constexpr unsigned int CDNPKGOKEPK___c_TypeDefinitionIndex = 33016;

	class CDNPKGOKEPK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x553F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDNPKGOKEPK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNPKGOKEPK___C_CTOR_OFFSET))(this);
		}

		::CDNPKGOKEPK* __cctor_b__33_0()
		{
			return ((::CDNPKGOKEPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNPKGOKEPK___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
