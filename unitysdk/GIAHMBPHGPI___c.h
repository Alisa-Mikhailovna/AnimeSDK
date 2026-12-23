#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GIAHMBPHGPI;
namespace System { class Object; }

#define GIAHMBPHGPI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20654A80)
#define GIAHMBPHGPI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20654AC0)
#define GIAHMBPHGPI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20654AD0)

inline static constexpr unsigned int GIAHMBPHGPI___c_TypeDefinitionIndex = 32238;

	class GIAHMBPHGPI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B980);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIAHMBPHGPI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAHMBPHGPI___C_CTOR_OFFSET))(this);
		}

		::GIAHMBPHGPI* __cctor_b__33_0()
		{
			return ((::GIAHMBPHGPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAHMBPHGPI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
