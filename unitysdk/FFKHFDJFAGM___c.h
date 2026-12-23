#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FFKHFDJFAGM;
namespace System { class Object; }

#define FFKHFDJFAGM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2052BE80)
#define FFKHFDJFAGM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2052BEC0)
#define FFKHFDJFAGM___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x2052BED0)

inline static constexpr unsigned int FFKHFDJFAGM___c_TypeDefinitionIndex = 33343;

	class FFKHFDJFAGM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4DB50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFKHFDJFAGM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKHFDJFAGM___C_CTOR_OFFSET))(this);
		}

		::FFKHFDJFAGM* __cctor_b__61_0()
		{
			return ((::FFKHFDJFAGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKHFDJFAGM___C___CCTOR_B__61_0_OFFSET))(this);
		}

	};
