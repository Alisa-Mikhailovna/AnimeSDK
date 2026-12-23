#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JGMDBNHGDND;
class MPFGBMMLJKD_HCBEEGNPMLC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPFGBMMLJKD_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x1FE58D70)
#define MPFGBMMLJKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE58F90)
#define MPFGBMMLJKD_NOBBDDHOCKI_OFFSET UNITYSDK_OFFSET(0x1FE58710)

inline static constexpr unsigned int MPFGBMMLJKD_TypeDefinitionIndex = 45722;

	class MPFGBMMLJKD : public ::System::Object
	{
	public:
		static ::MPFGBMMLJKD_HCBEEGNPMLC** StaticGet_JCLEAFEOFAL()
		{
			return (::MPFGBMMLJKD_HCBEEGNPMLC**)UnitySDK::FromName("", "MPFGBMMLJKD")->GetStaticField(0x37480);
		}

		static ::System::Collections::Generic::List_1<::JGMDBNHGDND*>** StaticGet_DPNMPDAKOFJ()
		{
			return (::System::Collections::Generic::List_1<::JGMDBNHGDND*>**)UnitySDK::FromName("", "MPFGBMMLJKD")->GetStaticField(0x37488);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPFGBMMLJKD_CCTOR_OFFSET))();
		}

		static ::JGMDBNHGDND* NOBBDDHOCKI(::System::Int32 a1)
		{
			return ((::JGMDBNHGDND*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MPFGBMMLJKD_NOBBDDHOCKI_OFFSET))(a1);
		}

		static ::System::Void AONEONHEHNA(::JGMDBNHGDND* a1)
		{
			return ((::System::Void(*)(::JGMDBNHGDND*))((::PBYTE)hIl2Cpp + MPFGBMMLJKD_AONEONHEHNA_OFFSET))(a1);
		}

	};
