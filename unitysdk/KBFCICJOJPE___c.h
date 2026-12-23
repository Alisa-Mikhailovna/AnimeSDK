#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBFCICJOJPE;
namespace System { class Object; }

#define KBFCICJOJPE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209DE220)
#define KBFCICJOJPE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209DE260)
#define KBFCICJOJPE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209DE270)

inline static constexpr unsigned int KBFCICJOJPE___c_TypeDefinitionIndex = 29796;

	class KBFCICJOJPE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5B890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBFCICJOJPE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFCICJOJPE___C_CTOR_OFFSET))(this);
		}

		::KBFCICJOJPE* __cctor_b__28_0()
		{
			return ((::KBFCICJOJPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFCICJOJPE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
