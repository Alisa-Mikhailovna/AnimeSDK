#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PNGBDDIBCDD;
namespace System { class Object; }

#define PNGBDDIBCDD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20131CE0)
#define PNGBDDIBCDD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20131D20)
#define PNGBDDIBCDD___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20131D30)

inline static constexpr unsigned int PNGBDDIBCDD___c_TypeDefinitionIndex = 34185;

	class PNGBDDIBCDD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x26CC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNGBDDIBCDD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGBDDIBCDD___C_CTOR_OFFSET))(this);
		}

		::PNGBDDIBCDD* __cctor_b__48_0()
		{
			return ((::PNGBDDIBCDD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGBDDIBCDD___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
