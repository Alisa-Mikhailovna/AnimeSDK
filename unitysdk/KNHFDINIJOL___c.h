#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KNHFDINIJOL;
namespace System { class Object; }

#define KNHFDINIJOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ABA810)
#define KNHFDINIJOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20ABA850)
#define KNHFDINIJOL___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20ABA860)

inline static constexpr unsigned int KNHFDINIJOL___c_TypeDefinitionIndex = 33397;

	class KNHFDINIJOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNHFDINIJOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHFDINIJOL___C_CTOR_OFFSET))(this);
		}

		::KNHFDINIJOL* __cctor_b__18_0()
		{
			return ((::KNHFDINIJOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHFDINIJOL___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
