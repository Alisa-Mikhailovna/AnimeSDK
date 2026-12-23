#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAHNFMCOJCH;
namespace System { class Object; }

#define FAHNFMCOJCH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204D7310)
#define FAHNFMCOJCH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204D7350)
#define FAHNFMCOJCH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x204D7360)

inline static constexpr unsigned int FAHNFMCOJCH___c_TypeDefinitionIndex = 28370;

	class FAHNFMCOJCH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44140);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAHNFMCOJCH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH___C_CTOR_OFFSET))(this);
		}

		::FAHNFMCOJCH* __cctor_b__23_0()
		{
			return ((::FAHNFMCOJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
