#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int PDLBIIDMMIO___O_TypeDefinitionIndex = 85207;

	class PDLBIIDMMIO___O : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Exception*>** StaticGet__0____OnUnhandledException()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>O")->GetStaticField(0x77840);
		}

	};
