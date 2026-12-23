#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPPEAEPGEOF;
namespace System { class Object; }

#define NPPEAEPGEOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF5B9E0)
#define NPPEAEPGEOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF5BA20)
#define NPPEAEPGEOF___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FF5BA30)

inline static constexpr unsigned int NPPEAEPGEOF___c_TypeDefinitionIndex = 32322;

	class NPPEAEPGEOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x60D10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPPEAEPGEOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPEAEPGEOF___C_CTOR_OFFSET))(this);
		}

		::NPPEAEPGEOF* __cctor_b__38_0()
		{
			return ((::NPPEAEPGEOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPEAEPGEOF___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
