#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PBMGACMAMBE;
namespace System { class Object; }

#define PBMGACMAMBE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2008D570)
#define PBMGACMAMBE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2008D5B0)
#define PBMGACMAMBE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2008D5C0)

inline static constexpr unsigned int PBMGACMAMBE___c_TypeDefinitionIndex = 34840;

	class PBMGACMAMBE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x107A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBMGACMAMBE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMGACMAMBE___C_CTOR_OFFSET))(this);
		}

		::PBMGACMAMBE* __cctor_b__28_0()
		{
			return ((::PBMGACMAMBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMGACMAMBE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
