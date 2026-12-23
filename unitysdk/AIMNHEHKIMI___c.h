#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AIMNHEHKIMI;
namespace System { class Object; }

#define AIMNHEHKIMI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20400D50)
#define AIMNHEHKIMI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20400D90)
#define AIMNHEHKIMI___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20400DA0)

inline static constexpr unsigned int AIMNHEHKIMI___c_TypeDefinitionIndex = 33484;

	class AIMNHEHKIMI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2B0E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIMNHEHKIMI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMNHEHKIMI___C_CTOR_OFFSET))(this);
		}

		::AIMNHEHKIMI* __cctor_b__43_0()
		{
			return ((::AIMNHEHKIMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMNHEHKIMI___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
