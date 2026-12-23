#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGCOEFMFEHA;
namespace System { class Object; }

#define BGCOEFMFEHA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE99430)
#define BGCOEFMFEHA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE99460)
#define BGCOEFMFEHA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FE99470)

inline static constexpr unsigned int BGCOEFMFEHA___c_TypeDefinitionIndex = 27721;

	class BGCOEFMFEHA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3F180);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGCOEFMFEHA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA___C_CTOR_OFFSET))(this);
		}

		::BGCOEFMFEHA* __cctor_b__28_0()
		{
			return ((::BGCOEFMFEHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
