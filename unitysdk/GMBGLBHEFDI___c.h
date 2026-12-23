#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMBGLBHEFDI;
namespace System { class Object; }

#define GMBGLBHEFDI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206AB850)
#define GMBGLBHEFDI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206AB880)
#define GMBGLBHEFDI___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206AB890)

inline static constexpr unsigned int GMBGLBHEFDI___c_TypeDefinitionIndex = 36239;

	class GMBGLBHEFDI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2980);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMBGLBHEFDI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBGLBHEFDI___C_CTOR_OFFSET))(this);
		}

		::GMBGLBHEFDI* __cctor_b__28_0()
		{
			return ((::GMBGLBHEFDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBGLBHEFDI___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
