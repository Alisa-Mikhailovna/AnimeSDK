#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JMAEIEGICHJ_PNCOCDLPKNB;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define JMAEIEGICHJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1753A0)
#define JMAEIEGICHJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1753E0)
#define JMAEIEGICHJ___C__CALCULATEOFFSETTEXTUREDATA_B__6_0_OFFSET UNITYSDK_OFFSET(0xC1753F0)

inline static constexpr unsigned int JMAEIEGICHJ___c_TypeDefinitionIndex = 54045;

	class JMAEIEGICHJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC720);
		}

		static ::System::Comparison_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::System::Comparison_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC728);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMAEIEGICHJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAEIEGICHJ___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _CalculateOffsetTextureData_b__6_0(::JMAEIEGICHJ_PNCOCDLPKNB* a1, ::JMAEIEGICHJ_PNCOCDLPKNB* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::JMAEIEGICHJ_PNCOCDLPKNB*, ::JMAEIEGICHJ_PNCOCDLPKNB*))((::PBYTE)hIl2Cpp + JMAEIEGICHJ___C__CALCULATEOFFSETTEXTUREDATA_B__6_0_OFFSET))(this, a1, a2);
		}

	};
