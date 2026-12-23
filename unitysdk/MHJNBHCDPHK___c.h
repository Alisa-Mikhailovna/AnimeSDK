#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHJNBHCDPHK;
namespace System { class Object; }

#define MHJNBHCDPHK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C675F0)
#define MHJNBHCDPHK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C67630)
#define MHJNBHCDPHK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C67640)

inline static constexpr unsigned int MHJNBHCDPHK___c_TypeDefinitionIndex = 27737;

	class MHJNBHCDPHK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x36AE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHJNBHCDPHK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK___C_CTOR_OFFSET))(this);
		}

		::MHJNBHCDPHK* __cctor_b__28_0()
		{
			return ((::MHJNBHCDPHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
