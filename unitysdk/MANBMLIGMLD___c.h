#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MANBMLIGMLD;
namespace System { class Object; }

#define MANBMLIGMLD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C05B60)
#define MANBMLIGMLD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C05BA0)
#define MANBMLIGMLD___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C05BB0)

inline static constexpr unsigned int MANBMLIGMLD___c_TypeDefinitionIndex = 36655;

	class MANBMLIGMLD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2AC50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MANBMLIGMLD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANBMLIGMLD___C_CTOR_OFFSET))(this);
		}

		::MANBMLIGMLD* __cctor_b__23_0()
		{
			return ((::MANBMLIGMLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANBMLIGMLD___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
