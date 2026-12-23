#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T1, typename T2> class Func_2; }

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterSectionControl___O_TypeDefinitionIndex = 62536;

	class CommonFilterSectionControl___O : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::TextID, ::System::Boolean>** StaticGet__0___NotEmpty()
		{
			return (::System::Func_2<::RPG::Client::TextID, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>O")->GetStaticField(0x248B0);
		}

	};
}
