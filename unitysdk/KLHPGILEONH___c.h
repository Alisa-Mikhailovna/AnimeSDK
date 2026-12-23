#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABFLKIBIFDM;
class KLHPGILEONH_PJKDDICEPAB;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KLHPGILEONH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC477700)
#define KLHPGILEONH___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC477740)
#define KLHPGILEONH___C__GENSTATISTICS_B__4_0_OFFSET UNITYSDK_OFFSET(0xC477750)

inline static constexpr unsigned int KLHPGILEONH___c_TypeDefinitionIndex = 58345;

	class KLHPGILEONH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42320);
		}

		static ::System::Func_2<::System::Object*, ::ABFLKIBIFDM*>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::System::Object*, ::ABFLKIBIFDM*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42328);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLHPGILEONH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPGILEONH___C_CTOR_OFFSET))(this);
		}

		::ABFLKIBIFDM* _GenStatistics_b__4_0(::KLHPGILEONH_PJKDDICEPAB* a1)
		{
			return ((::ABFLKIBIFDM*(*)(::PVOID, ::KLHPGILEONH_PJKDDICEPAB*))((::PBYTE)hIl2Cpp + KLHPGILEONH___C__GENSTATISTICS_B__4_0_OFFSET))(this, a1);
		}

	};
