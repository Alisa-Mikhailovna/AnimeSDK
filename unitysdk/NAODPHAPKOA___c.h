#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAODPHAPKOA;
namespace System { class Object; }

#define NAODPHAPKOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CEC710)
#define NAODPHAPKOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CEC750)
#define NAODPHAPKOA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20CEC760)

inline static constexpr unsigned int NAODPHAPKOA___c_TypeDefinitionIndex = 31323;

	class NAODPHAPKOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAODPHAPKOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAODPHAPKOA___C_CTOR_OFFSET))(this);
		}

		::NAODPHAPKOA* __cctor_b__28_0()
		{
			return ((::NAODPHAPKOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAODPHAPKOA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
