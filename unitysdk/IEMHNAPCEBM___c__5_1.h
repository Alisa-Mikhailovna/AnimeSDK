#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class ListView; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

inline static constexpr unsigned int IEMHNAPCEBM___c__5_1_TypeDefinitionIndex = 51766;

	template <typename T>
	class IEMHNAPCEBM___c__5_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c__5`1")->GetStaticField(0x0);
		}

		static ::System::Func_2<T, ::R3::Observable_1<::R3::Unit>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<T, ::R3::Observable_1<::R3::Unit>*>**)UnitySDK::FromName("", "<>c__5`1")->GetStaticField(0x0);
		}

		static ::System::Action_2<::RPG::Client::ListView*, ::R3::Unit>** StaticGet___9__5_1()
		{
			return (::System::Action_2<::RPG::Client::ListView*, ::R3::Unit>**)UnitySDK::FromName("", "<>c__5`1")->GetStaticField(0x0);
		}

	};
