#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FMDAAIKLAJA;
namespace System { class Object; }

#define FMDAAIKLAJA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2059DF80)
#define FMDAAIKLAJA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2059DFB0)
#define FMDAAIKLAJA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2059DFC0)

inline static constexpr unsigned int FMDAAIKLAJA___c_TypeDefinitionIndex = 26326;

	class FMDAAIKLAJA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x587A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMDAAIKLAJA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDAAIKLAJA___C_CTOR_OFFSET))(this);
		}

		::FMDAAIKLAJA* __cctor_b__33_0()
		{
			return ((::FMDAAIKLAJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDAAIKLAJA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
