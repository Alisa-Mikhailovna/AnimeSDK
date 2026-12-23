#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCNLJNELKEO;
namespace System { class Object; }

#define JCNLJNELKEO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208EBBF0)
#define JCNLJNELKEO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208EBC20)
#define JCNLJNELKEO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x208EBC30)

inline static constexpr unsigned int JCNLJNELKEO___c_TypeDefinitionIndex = 32956;

	class JCNLJNELKEO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44130);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCNLJNELKEO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNLJNELKEO___C_CTOR_OFFSET))(this);
		}

		::JCNLJNELKEO* __cctor_b__23_0()
		{
			return ((::JCNLJNELKEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNLJNELKEO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
