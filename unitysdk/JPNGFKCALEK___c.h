#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JPNGFKCALEK;
namespace System { class Object; }

#define JPNGFKCALEK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209C9EB0)
#define JPNGFKCALEK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209C9EF0)
#define JPNGFKCALEK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209C9F00)

inline static constexpr unsigned int JPNGFKCALEK___c_TypeDefinitionIndex = 36220;

	class JPNGFKCALEK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A380);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPNGFKCALEK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNGFKCALEK___C_CTOR_OFFSET))(this);
		}

		::JPNGFKCALEK* __cctor_b__28_0()
		{
			return ((::JPNGFKCALEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNGFKCALEK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
