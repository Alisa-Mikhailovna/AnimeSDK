#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JJOIBGGCJBI;
namespace System { class Object; }

#define JJOIBGGCJBI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2096DD40)
#define JJOIBGGCJBI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2096DD80)
#define JJOIBGGCJBI___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x2096DD90)

inline static constexpr unsigned int JJOIBGGCJBI___c_TypeDefinitionIndex = 35644;

	class JJOIBGGCJBI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4EDD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJOIBGGCJBI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOIBGGCJBI___C_CTOR_OFFSET))(this);
		}

		::JJOIBGGCJBI* __cctor_b__43_0()
		{
			return ((::JJOIBGGCJBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOIBGGCJBI___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
