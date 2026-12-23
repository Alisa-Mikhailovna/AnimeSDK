#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JOBECJELCHI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1BACB0)
#define JOBECJELCHI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BACF0)
#define JOBECJELCHI___C__ONTASKBEGIN_B__2_0_OFFSET UNITYSDK_OFFSET(0xC1BAD00)

inline static constexpr unsigned int JOBECJELCHI___c_TypeDefinitionIndex = 61163;

	class JOBECJELCHI___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__2_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x126E0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x126E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOBECJELCHI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBECJELCHI___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnTaskBegin_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBECJELCHI___C__ONTASKBEGIN_B__2_0_OFFSET))(this);
		}

	};
