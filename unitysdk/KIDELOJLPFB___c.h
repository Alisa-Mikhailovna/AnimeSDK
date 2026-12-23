#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KIDELOJLPFB;
namespace System { class Object; }

#define KIDELOJLPFB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A4BC20)
#define KIDELOJLPFB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A4BC60)
#define KIDELOJLPFB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A4BC70)

inline static constexpr unsigned int KIDELOJLPFB___c_TypeDefinitionIndex = 31739;

	class KIDELOJLPFB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69060);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIDELOJLPFB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDELOJLPFB___C_CTOR_OFFSET))(this);
		}

		::KIDELOJLPFB* __cctor_b__23_0()
		{
			return ((::KIDELOJLPFB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDELOJLPFB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
