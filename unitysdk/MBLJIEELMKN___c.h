#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBLJIEELMKN;
namespace System { class Object; }

#define MBLJIEELMKN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C127F0)
#define MBLJIEELMKN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C12830)
#define MBLJIEELMKN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C12840)

inline static constexpr unsigned int MBLJIEELMKN___c_TypeDefinitionIndex = 28453;

	class MBLJIEELMKN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2BE90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBLJIEELMKN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLJIEELMKN___C_CTOR_OFFSET))(this);
		}

		::MBLJIEELMKN* __cctor_b__23_0()
		{
			return ((::MBLJIEELMKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLJIEELMKN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
