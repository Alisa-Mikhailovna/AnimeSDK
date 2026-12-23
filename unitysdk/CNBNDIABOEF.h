#pragma once
#include "unitysdk/unitysdk.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int CNBNDIABOEF_TypeDefinitionIndex = 45884;

	class CNBNDIABOEF
	{
	public:
		::System::Action_1<::System::Object*>* CONFIAMBBBC; // 0x0
		static ::R3::Observer_1<::System::Object*>** StaticGet_COAHELMPGLI()
		{
			return (::R3::Observer_1<::System::Object*>**)UnitySDK::FromName("", "CNBNDIABOEF")->GetStaticField(0x0);
		}

	};
