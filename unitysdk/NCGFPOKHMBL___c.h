#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCGFPOKHMBL;
namespace System { class Object; }

#define NCGFPOKHMBL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D01D50)
#define NCGFPOKHMBL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D01D90)
#define NCGFPOKHMBL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20D01DA0)

inline static constexpr unsigned int NCGFPOKHMBL___c_TypeDefinitionIndex = 32356;

	class NCGFPOKHMBL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x470C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCGFPOKHMBL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGFPOKHMBL___C_CTOR_OFFSET))(this);
		}

		::NCGFPOKHMBL* __cctor_b__28_0()
		{
			return ((::NCGFPOKHMBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGFPOKHMBL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
