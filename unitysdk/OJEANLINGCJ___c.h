#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OJEANLINGCJ;
namespace System { class Object; }

#define OJEANLINGCJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFEF5D0)
#define OJEANLINGCJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFEF610)
#define OJEANLINGCJ___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x1FFEF620)

inline static constexpr unsigned int OJEANLINGCJ___c_TypeDefinitionIndex = 26701;

	class OJEANLINGCJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJEANLINGCJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEANLINGCJ___C_CTOR_OFFSET))(this);
		}

		::OJEANLINGCJ* __cctor_b__58_0()
		{
			return ((::OJEANLINGCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEANLINGCJ___C___CCTOR_B__58_0_OFFSET))(this);
		}

	};
