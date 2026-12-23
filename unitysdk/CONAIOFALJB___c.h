#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define CONAIOFALJB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2EE910)
#define CONAIOFALJB___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EE950)
#define CONAIOFALJB___C__ISFOCUSEDASOBSERVABLE_B__5_0_OFFSET UNITYSDK_OFFSET(0xF2EE960)

inline static constexpr unsigned int CONAIOFALJB___c_TypeDefinitionIndex = 51818;

	class CONAIOFALJB___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Action_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::System::Action_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x14320);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x14328);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CONAIOFALJB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONAIOFALJB___C_CTOR_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* _IsFocusedAsObservable_b__5_0(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CONAIOFALJB___C__ISFOCUSEDASOBSERVABLE_B__5_0_OFFSET))(this, a1);
		}

	};
