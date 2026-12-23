#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABCBKHAIEOG;
namespace System { class Object; }

#define ABCBKHAIEOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE70EA0)
#define ABCBKHAIEOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE70EE0)
#define ABCBKHAIEOG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FE70EF0)

inline static constexpr unsigned int ABCBKHAIEOG___c_TypeDefinitionIndex = 31103;

	class ABCBKHAIEOG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x20870);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABCBKHAIEOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCBKHAIEOG___C_CTOR_OFFSET))(this);
		}

		::ABCBKHAIEOG* __cctor_b__23_0()
		{
			return ((::ABCBKHAIEOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCBKHAIEOG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
