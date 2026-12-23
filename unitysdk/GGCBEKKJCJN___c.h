#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGCBEKKJCJN;
namespace System { class Object; }

#define GGCBEKKJCJN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206377B0)
#define GGCBEKKJCJN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206377F0)
#define GGCBEKKJCJN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20637800)

inline static constexpr unsigned int GGCBEKKJCJN___c_TypeDefinitionIndex = 28185;

	class GGCBEKKJCJN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69F50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGCBEKKJCJN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBEKKJCJN___C_CTOR_OFFSET))(this);
		}

		::GGCBEKKJCJN* __cctor_b__23_0()
		{
			return ((::GGCBEKKJCJN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBEKKJCJN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
