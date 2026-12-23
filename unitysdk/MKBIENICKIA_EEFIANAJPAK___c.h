#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NONNLPDBNAL;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MKBIENICKIA_EEFIANAJPAK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9D5910)
#define MKBIENICKIA_EEFIANAJPAK___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D5950)
#define MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_1_OFFSET UNITYSDK_OFFSET(0xC9D5960)
#define MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_2_OFFSET UNITYSDK_OFFSET(0xC9D5970)
#define MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_3_OFFSET UNITYSDK_OFFSET(0xC9D5990)

inline static constexpr unsigned int MKBIENICKIA_EEFIANAJPAK___c_TypeDefinitionIndex = 86499;

	class MKBIENICKIA_EEFIANAJPAK___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3010);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3018);
		}

		static ::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>** StaticGet___9__2_3()
		{
			return (::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3020);
		}

		static ::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::NONNLPDBNAL*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3028);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKBIENICKIA_EEFIANAJPAK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_EEFIANAJPAK___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __PopulateSkills_b__2_1(::NONNLPDBNAL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_1_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateSkills_b__2_2(::NONNLPDBNAL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_2_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateSkills_b__2_3(::NONNLPDBNAL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + MKBIENICKIA_EEFIANAJPAK___C___POPULATESKILLS_B__2_3_OFFSET))(this, a1);
		}

	};
