#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KAHKFFDIHNN;
namespace System { class Object; }

#define KAHKFFDIHNN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209CEFB0)
#define KAHKFFDIHNN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209CEFE0)
#define KAHKFFDIHNN___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x209CEFF0)

inline static constexpr unsigned int KAHKFFDIHNN___c_TypeDefinitionIndex = 33806;

	class KAHKFFDIHNN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5AB80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAHKFFDIHNN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHKFFDIHNN___C_CTOR_OFFSET))(this);
		}

		::KAHKFFDIHNN* __cctor_b__33_0()
		{
			return ((::KAHKFFDIHNN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHKFFDIHNN___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
