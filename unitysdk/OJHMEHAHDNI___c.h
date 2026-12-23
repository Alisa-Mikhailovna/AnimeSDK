#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OJHMEHAHDNI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFA7300)
#define OJHMEHAHDNI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA7330)
#define OJHMEHAHDNI___C__SENDINITREQUEST_B__30_0_OFFSET UNITYSDK_OFFSET(0xCFA7420)
#define OJHMEHAHDNI___C___REQUESTSTARTMATCHANDBEGIN_B__16_1_OFFSET UNITYSDK_OFFSET(0xCFA73B0)
#define OJHMEHAHDNI___C___REQUESTSTARTMATCHANDBEGIN_B__16_3_OFFSET UNITYSDK_OFFSET(0xCFA7340)

inline static constexpr unsigned int OJHMEHAHDNI___c_TypeDefinitionIndex = 87184;

	class OJHMEHAHDNI___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Exception*>** StaticGet___9__16_1()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x697A0);
		}

		static ::System::Action_1<::System::Exception*>** StaticGet___9__16_3()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x697A8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x697B0);
		}

		static ::System::Action_1<::System::Exception*>** StaticGet___9__30_0()
		{
			return (::System::Action_1<::System::Exception*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x697B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJHMEHAHDNI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJHMEHAHDNI___C_CTOR_OFFSET))(this);
		}

		::System::Void __RequestStartMatchAndBegin_b__16_3(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + OJHMEHAHDNI___C___REQUESTSTARTMATCHANDBEGIN_B__16_3_OFFSET))(this, a1);
		}

		::System::Void __RequestStartMatchAndBegin_b__16_1(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + OJHMEHAHDNI___C___REQUESTSTARTMATCHANDBEGIN_B__16_1_OFFSET))(this, a1);
		}

		::System::Void _SendInitRequest_b__30_0(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + OJHMEHAHDNI___C__SENDINITREQUEST_B__30_0_OFFSET))(this, a1);
		}

	};
