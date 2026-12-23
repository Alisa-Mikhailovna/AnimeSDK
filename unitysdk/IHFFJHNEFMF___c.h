#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHFFJHNEFMF;
namespace System { class Object; }

#define IHFFJHNEFMF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20853490)
#define IHFFJHNEFMF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208534D0)
#define IHFFJHNEFMF___C___CCTOR_B__63_0_OFFSET UNITYSDK_OFFSET(0x208534E0)

inline static constexpr unsigned int IHFFJHNEFMF___c_TypeDefinitionIndex = 27707;

	class IHFFJHNEFMF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x32E50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFFJHNEFMF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFFJHNEFMF___C_CTOR_OFFSET))(this);
		}

		::IHFFJHNEFMF* __cctor_b__63_0()
		{
			return ((::IHFFJHNEFMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFFJHNEFMF___C___CCTOR_B__63_0_OFFSET))(this);
		}

	};
