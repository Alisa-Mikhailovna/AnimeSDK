#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKIAKJIEDFP;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ENJLPHJJGID___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F8ACA0)
#define ENJLPHJJGID___C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8ACD0)
#define ENJLPHJJGID___C__GETCHALLENGELEVELCONFIGS_B__3_0_OFFSET UNITYSDK_OFFSET(0x16F8AD30)
#define ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_1_OFFSET UNITYSDK_OFFSET(0x16F8ACE0)
#define ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_2_OFFSET UNITYSDK_OFFSET(0x16F8AD00)
#define ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_3_OFFSET UNITYSDK_OFFSET(0x16F8AD20)

inline static constexpr unsigned int ENJLPHJJGID___c_TypeDefinitionIndex = 85991;

	class ENJLPHJJGID___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8750);
		}

		static ::System::Func_2<::FKIAKJIEDFP*, ::System::Boolean>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::FKIAKJIEDFP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8758);
		}

		static ::System::Func_2<::FKIAKJIEDFP*, ::System::UInt32>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::FKIAKJIEDFP*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8760);
		}

		static ::System::Func_2<::FKIAKJIEDFP*, ::FKIAKJIEDFP*>** StaticGet___9__2_3()
		{
			return (::System::Func_2<::FKIAKJIEDFP*, ::FKIAKJIEDFP*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8768);
		}

		static ::System::Func_2<::FKIAKJIEDFP*, ::System::Boolean>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::FKIAKJIEDFP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8770);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENJLPHJJGID___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJLPHJJGID___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetStoryLevelConfigs_b__2_1(::FKIAKJIEDFP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_1_OFFSET))(this, a1);
		}

		::System::UInt32 _GetStoryLevelConfigs_b__2_2(::FKIAKJIEDFP* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_2_OFFSET))(this, a1);
		}

		::FKIAKJIEDFP* _GetStoryLevelConfigs_b__2_3(::FKIAKJIEDFP* a1)
		{
			return ((::FKIAKJIEDFP*(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + ENJLPHJJGID___C__GETSTORYLEVELCONFIGS_B__2_3_OFFSET))(this, a1);
		}

		::System::Boolean _GetChallengeLevelConfigs_b__3_0(::FKIAKJIEDFP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKIAKJIEDFP*))((::PBYTE)hIl2Cpp + ENJLPHJJGID___C__GETCHALLENGELEVELCONFIGS_B__3_0_OFFSET))(this, a1);
		}

	};
