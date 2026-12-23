#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECOGPFKDJDF;
namespace System { class Object; }

#define ECOGPFKDJDF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20425760)
#define ECOGPFKDJDF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204257A0)
#define ECOGPFKDJDF___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x204257B0)

inline static constexpr unsigned int ECOGPFKDJDF___c_TypeDefinitionIndex = 26211;

	class ECOGPFKDJDF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2E460);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECOGPFKDJDF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOGPFKDJDF___C_CTOR_OFFSET))(this);
		}

		::ECOGPFKDJDF* __cctor_b__48_0()
		{
			return ((::ECOGPFKDJDF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOGPFKDJDF___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
