#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JOIAADCLOGF;
namespace System { class Object; }

#define JOIAADCLOGF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209AEEB0)
#define JOIAADCLOGF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209AEEE0)
#define JOIAADCLOGF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x209AEEF0)

inline static constexpr unsigned int JOIAADCLOGF___c_TypeDefinitionIndex = 27782;

	class JOIAADCLOGF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57940);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOIAADCLOGF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIAADCLOGF___C_CTOR_OFFSET))(this);
		}

		::JOIAADCLOGF* __cctor_b__33_0()
		{
			return ((::JOIAADCLOGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIAADCLOGF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
