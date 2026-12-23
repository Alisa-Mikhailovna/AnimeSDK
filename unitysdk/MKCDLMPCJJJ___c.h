#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MKCDLMPCJJJ;
namespace System { class Object; }

#define MKCDLMPCJJJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C88F20)
#define MKCDLMPCJJJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C88F50)
#define MKCDLMPCJJJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C88F60)

inline static constexpr unsigned int MKCDLMPCJJJ___c_TypeDefinitionIndex = 35502;

	class MKCDLMPCJJJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A3A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKCDLMPCJJJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCDLMPCJJJ___C_CTOR_OFFSET))(this);
		}

		::MKCDLMPCJJJ* __cctor_b__23_0()
		{
			return ((::MKCDLMPCJJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCDLMPCJJJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
