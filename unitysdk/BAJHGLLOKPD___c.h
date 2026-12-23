#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BAJHGLLOKPD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17952720)
#define BAJHGLLOKPD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17952760)
#define BAJHGLLOKPD___C__ONTASKBEGIN_B__1_0_OFFSET UNITYSDK_OFFSET(0x17952770)

inline static constexpr unsigned int BAJHGLLOKPD___c_TypeDefinitionIndex = 54908;

	class BAJHGLLOKPD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46520);
		}

		static ::System::Func_2<::System::Int32, ::System::Single>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46528);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAJHGLLOKPD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJHGLLOKPD___C_CTOR_OFFSET))(this);
		}

		::System::Single _OnTaskBegin_b__1_0(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BAJHGLLOKPD___C__ONTASKBEGIN_B__1_0_OFFSET))(this, a1);
		}

	};
