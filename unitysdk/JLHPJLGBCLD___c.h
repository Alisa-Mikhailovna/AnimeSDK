#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JLHPJLGBCLD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1646B0)
#define JLHPJLGBCLD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1646F0)
#define JLHPJLGBCLD___C___ONCE_B__27_0_OFFSET UNITYSDK_OFFSET(0xC164700)

inline static constexpr unsigned int JLHPJLGBCLD___c_TypeDefinitionIndex = 78273;

	class JLHPJLGBCLD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xB0C0);
		}

		static ::System::Action** StaticGet___9__27_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0xB0C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLHPJLGBCLD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHPJLGBCLD___C_CTOR_OFFSET))(this);
		}

		::System::Void __Once_b__27_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHPJLGBCLD___C___ONCE_B__27_0_OFFSET))(this);
		}

	};
