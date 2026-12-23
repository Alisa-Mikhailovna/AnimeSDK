#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHBCJNLOLMB;
namespace System { class Object; }

#define CHBCJNLOLMB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202547C0)
#define CHBCJNLOLMB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20254800)
#define CHBCJNLOLMB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20254810)

inline static constexpr unsigned int CHBCJNLOLMB___c_TypeDefinitionIndex = 33429;

	class CHBCJNLOLMB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A9B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHBCJNLOLMB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBCJNLOLMB___C_CTOR_OFFSET))(this);
		}

		::CHBCJNLOLMB* __cctor_b__23_0()
		{
			return ((::CHBCJNLOLMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBCJNLOLMB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
