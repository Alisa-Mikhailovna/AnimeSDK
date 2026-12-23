#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PEEIPMKDOOL;
namespace System { class Object; }

#define PEEIPMKDOOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200A9FE0)
#define PEEIPMKDOOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200AA020)
#define PEEIPMKDOOL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200AA030)

inline static constexpr unsigned int PEEIPMKDOOL___c_TypeDefinitionIndex = 32153;

	class PEEIPMKDOOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x14090);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEEIPMKDOOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIPMKDOOL___C_CTOR_OFFSET))(this);
		}

		::PEEIPMKDOOL* __cctor_b__23_0()
		{
			return ((::PEEIPMKDOOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIPMKDOOL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
