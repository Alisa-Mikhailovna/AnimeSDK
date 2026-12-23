#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BFBHKJLJJBJ;
namespace System { class Object; }

#define BFBHKJLJJBJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BF8C10)
#define BFBHKJLJJBJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BF8C50)
#define BFBHKJLJJBJ___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20BF8C60)

inline static constexpr unsigned int BFBHKJLJJBJ___c_TypeDefinitionIndex = 26933;

	class BFBHKJLJJBJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3E1E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFBHKJLJJBJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBHKJLJJBJ___C_CTOR_OFFSET))(this);
		}

		::BFBHKJLJJBJ* __cctor_b__28_0()
		{
			return ((::BFBHKJLJJBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBHKJLJJBJ___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
