#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Linq::Expressions { class ConstantExpression; }
namespace System::Linq::Expressions { class DefaultExpression; }

#define SYSTEM_LINQ_EXPRESSIONS_UTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FE1520)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int Utils_TypeDefinitionIndex = 3282;

	class Utils : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_BoxedDefaultUInt32()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F450);
		}

		static ::System::Object** StaticGet_BoxedDefaultChar()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F458);
		}

		static ::System::Object** StaticGet_BoxedIntM1()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F460);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_1()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F468);
		}

		static ::System::Object** StaticGet_BoxedInt2()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F470);
		}

		static ::System::Object** StaticGet_BoxedInt1()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F478);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_Null()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F480);
		}

		static ::System::Object** StaticGet_BoxedDefaultUInt64()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F488);
		}

		static ::System::Object** StaticGet_BoxedDefaultUInt16()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F490);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_3()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F498);
		}

		static ::System::Object** StaticGet_BoxedDefaultSByte()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4A0);
		}

		static ::System::Object** StaticGet_BoxedInt3()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4A8);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_2()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4B0);
		}

		static ::System::Object** StaticGet_BoxedInt0()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4B8);
		}

		static ::System::Linq::Expressions::DefaultExpression** StaticGet_Empty()
		{
			return (::System::Linq::Expressions::DefaultExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4C0);
		}

		static ::System::Object** StaticGet_BoxedDefaultSingle()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4C8);
		}

		static ::System::Object** StaticGet_BoxedDefaultDouble()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4D0);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_m1()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4D8);
		}

		static ::System::Object** StaticGet_BoxedDefaultDateTime()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4E0);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_0()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4E8);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_false()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4F0);
		}

		static ::System::Object** StaticGet_BoxedDefaultInt64()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F4F8);
		}

		static ::System::Object** StaticGet_BoxedDefaultInt16()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F500);
		}

		static ::System::Object** StaticGet_BoxedTrue()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F508);
		}

		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_true()
		{
			return (::System::Linq::Expressions::ConstantExpression**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F510);
		}

		static ::System::Object** StaticGet_BoxedDefaultDecimal()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F518);
		}

		static ::System::Object** StaticGet_BoxedFalse()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F520);
		}

		static ::System::Object** StaticGet_BoxedDefaultByte()
		{
			return (::System::Object**)UnitySDK::FromName("System.Linq.Expressions", "Utils")->GetStaticField(0x4F528);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_UTILS_CCTOR_OFFSET))();
		}

	};
}
