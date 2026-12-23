#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DONCOCHMEBC;
namespace System { class Object; }

#define DONCOCHMEBC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B30F0)
#define DONCOCHMEBC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203B3130)
#define DONCOCHMEBC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x203B3140)

inline static constexpr unsigned int DONCOCHMEBC___c_TypeDefinitionIndex = 29052;

	class DONCOCHMEBC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x25800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DONCOCHMEBC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONCOCHMEBC___C_CTOR_OFFSET))(this);
		}

		::DONCOCHMEBC* __cctor_b__23_0()
		{
			return ((::DONCOCHMEBC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DONCOCHMEBC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
