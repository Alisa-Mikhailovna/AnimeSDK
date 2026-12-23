#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { template <typename T> class Predicate_1; }

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationZone___O_TypeDefinitionIndex = 53925;

	class UINavigationZone___O : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::System::String*>** StaticGet__0___IsNullOrEmpty()
		{
			return (::System::Predicate_1<::System::String*>**)UnitySDK::FromName("RPG.UINavigation", "<>O")->GetStaticField(0x77DD0);
		}

	};
}
