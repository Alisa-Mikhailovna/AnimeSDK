#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LGEFLGJIGIJ;
namespace System { class Object; }

#define LGEFLGJIGIJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B4E5F0)
#define LGEFLGJIGIJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B4E620)
#define LGEFLGJIGIJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20B4E630)

inline static constexpr unsigned int LGEFLGJIGIJ___c_TypeDefinitionIndex = 35066;

	class LGEFLGJIGIJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B8E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGEFLGJIGIJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEFLGJIGIJ___C_CTOR_OFFSET))(this);
		}

		::LGEFLGJIGIJ* __cctor_b__33_0()
		{
			return ((::LGEFLGJIGIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEFLGJIGIJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
