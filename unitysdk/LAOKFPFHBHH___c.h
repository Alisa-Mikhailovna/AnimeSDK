#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LAOKFPFHBHH;
namespace System { class Object; }

#define LAOKFPFHBHH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AED750)
#define LAOKFPFHBHH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AED780)
#define LAOKFPFHBHH___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20AED790)

inline static constexpr unsigned int LAOKFPFHBHH___c_TypeDefinitionIndex = 26547;

	class LAOKFPFHBHH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC4B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAOKFPFHBHH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAOKFPFHBHH___C_CTOR_OFFSET))(this);
		}

		::LAOKFPFHBHH* __cctor_b__38_0()
		{
			return ((::LAOKFPFHBHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAOKFPFHBHH___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
