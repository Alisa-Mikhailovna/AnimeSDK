#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LFNNHJDMLLC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC66FD40)
#define LFNNHJDMLLC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC66FD80)
#define LFNNHJDMLLC___C___CREATECARD_B__16_0_OFFSET UNITYSDK_OFFSET(0xC66FD90)

inline static constexpr unsigned int LFNNHJDMLLC___c_TypeDefinitionIndex = 87985;

	class LFNNHJDMLLC___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Boolean, ::System::Boolean>** StaticGet___9__16_0()
		{
			return (::System::Func_2<::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62F90);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62F98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFNNHJDMLLC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNNHJDMLLC___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __CreateCard_b__16_0(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFNNHJDMLLC___C___CREATECARD_B__16_0_OFFSET))(this, a1);
		}

	};
