#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DNNLHFKKNLM;
namespace System { class Object; }

#define DNNLHFKKNLM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203A59B0)
#define DNNLHFKKNLM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203A59F0)
#define DNNLHFKKNLM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x203A5A00)

inline static constexpr unsigned int DNNLHFKKNLM___c_TypeDefinitionIndex = 32206;

	class DNNLHFKKNLM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23E80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNNLHFKKNLM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNLHFKKNLM___C_CTOR_OFFSET))(this);
		}

		::DNNLHFKKNLM* __cctor_b__23_0()
		{
			return ((::DNNLHFKKNLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNLHFKKNLM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
