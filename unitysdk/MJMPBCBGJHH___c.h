#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MJMPBCBGJHH;
namespace System { class Object; }

#define MJMPBCBGJHH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C846A0)
#define MJMPBCBGJHH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C846D0)
#define MJMPBCBGJHH___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C846E0)

inline static constexpr unsigned int MJMPBCBGJHH___c_TypeDefinitionIndex = 27711;

	class MJMPBCBGJHH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x39B40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJMPBCBGJHH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH___C_CTOR_OFFSET))(this);
		}

		::MJMPBCBGJHH* __cctor_b__28_0()
		{
			return ((::MJMPBCBGJHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
