#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

#define JIMLMBBNIKH_EBFOHGMMHKL_OFFSET UNITYSDK_OFFSET(0xC107730)
#define JIMLMBBNIKH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC1077B0)
#define JIMLMBBNIKH_LMNHLKKONPD_OFFSET UNITYSDK_OFFSET(0xC107B40)
#define JIMLMBBNIKH_OFGCNINHECD_OFFSET UNITYSDK_OFFSET(0xC107CC0)

inline static constexpr unsigned int JIMLMBBNIKH_TypeDefinitionIndex = 70385;

	class JIMLMBBNIKH : public ::System::Object
	{
	public:
		static ::System::Object* EBFOHGMMHKL(::System::Object* a1, ::System::Type* a2)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + JIMLMBBNIKH_EBFOHGMMHKL_OFFSET))(a1, a2);
		}

		static ::System::Object* FPKLDCGAJGP(::System::String* a1, ::System::Type* a2)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + JIMLMBBNIKH_FPKLDCGAJGP_OFFSET))(a1, a2);
		}

		static ::System::Type* LMNHLKKONPD(::System::Reflection::MemberInfo* a1)
		{
			return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + JIMLMBBNIKH_LMNHLKKONPD_OFFSET))(a1);
		}

		static ::System::Void OFGCNINHECD(::System::Object* a1, ::System::Reflection::MemberInfo* a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + JIMLMBBNIKH_OFGCNINHECD_OFFSET))(a1, a2, a3);
		}

	};
