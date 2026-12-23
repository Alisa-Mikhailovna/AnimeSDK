#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHIIPPKECEF;
namespace System { class Object; }

#define CHIIPPKECEF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20266A00)
#define CHIIPPKECEF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20266A40)
#define CHIIPPKECEF___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0x20266A50)

inline static constexpr unsigned int CHIIPPKECEF___c_TypeDefinitionIndex = 27757;

	class CHIIPPKECEF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5BA10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHIIPPKECEF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIIPPKECEF___C_CTOR_OFFSET))(this);
		}

		::CHIIPPKECEF* __cctor_b__93_0()
		{
			return ((::CHIIPPKECEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIIPPKECEF___C___CCTOR_B__93_0_OFFSET))(this);
		}

	};
