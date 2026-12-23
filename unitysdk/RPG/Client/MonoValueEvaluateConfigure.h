#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::Client { class MonoValueEvaluateConfigure_FloatEvaluator; }
namespace System { class Object; }
namespace System { class String; }

#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86CD0)
#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FINDFLOAT_OFFSET UNITYSDK_OFFSET(0xEC86BD0)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoValueEvaluateConfigure_TypeDefinitionIndex = 71773;

	class MonoValueEvaluateConfigure : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::System::Object*>* FloatEvaluators; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_CTOR_OFFSET))(this);
		}

		::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator* FindFloat(::System::String* a1)
		{
			return ((::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FINDFLOAT_OFFSET))(this, a1);
		}

	};
}
