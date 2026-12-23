#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DKKELLBOGIO;
namespace System { class Object; }

#define DKKELLBOGIO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20383050)
#define DKKELLBOGIO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20383090)
#define DKKELLBOGIO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x203830A0)

inline static constexpr unsigned int DKKELLBOGIO___c_TypeDefinitionIndex = 30328;

	class DKKELLBOGIO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1F950);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKKELLBOGIO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKELLBOGIO___C_CTOR_OFFSET))(this);
		}

		::DKKELLBOGIO* __cctor_b__23_0()
		{
			return ((::DKKELLBOGIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKELLBOGIO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
