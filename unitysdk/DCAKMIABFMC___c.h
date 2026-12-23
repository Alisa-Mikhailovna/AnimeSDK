#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DCAKMIABFMC_COPMNADIDNI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DCAKMIABFMC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF855190)
#define DCAKMIABFMC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8551D0)
#define DCAKMIABFMC___C___FILLENTRYSTARTPOS_B__4_1_OFFSET UNITYSDK_OFFSET(0xF8551E0)

inline static constexpr unsigned int DCAKMIABFMC___c_TypeDefinitionIndex = 78144;

	class DCAKMIABFMC___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__4_1()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22780);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22788);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCAKMIABFMC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAKMIABFMC___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __FillEntryStartPos_b__4_1(::DCAKMIABFMC_COPMNADIDNI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DCAKMIABFMC_COPMNADIDNI*))((::PBYTE)hIl2Cpp + DCAKMIABFMC___C___FILLENTRYSTARTPOS_B__4_1_OFFSET))(this, a1);
		}

	};
