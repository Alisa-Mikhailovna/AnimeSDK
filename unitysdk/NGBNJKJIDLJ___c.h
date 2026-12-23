#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NGBNJKJIDLJ;
namespace System { class Object; }

#define NGBNJKJIDLJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D35320)
#define NGBNJKJIDLJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D35360)
#define NGBNJKJIDLJ___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20D35370)

inline static constexpr unsigned int NGBNJKJIDLJ___c_TypeDefinitionIndex = 27709;

	class NGBNJKJIDLJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4CD30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGBNJKJIDLJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBNJKJIDLJ___C_CTOR_OFFSET))(this);
		}

		::NGBNJKJIDLJ* __cctor_b__43_0()
		{
			return ((::NGBNJKJIDLJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBNJKJIDLJ___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
