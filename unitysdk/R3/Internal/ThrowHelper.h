#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3EC820)
#define R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLIFNULL_OFFSET UNITYSDK_OFFSET(0x1E3EBB60)
#define R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3EC870)
#define R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDIF_OFFSET UNITYSDK_OFFSET(0x1E3EBBC0)

namespace R3::Internal
{
	inline static constexpr unsigned int ThrowHelper_TypeDefinitionIndex = 10470;

	class ThrowHelper : public ::System::Object
	{
	public:
		static ::System::Void ThrowArgumentNullIfNull(::System::Object* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLIFNULL_OFFSET))(a1, a2);
		}

		static ::System::Void ThrowObjectDisposedIf(::System::Boolean a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Type*))((::PBYTE)hIl2Cpp + R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDIF_OFFSET))(a1, a2);
		}

		static ::System::Void ThrowArgumentNullException(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET))(a1);
		}

		static ::System::Void ThrowObjectDisposedException(::System::Type* a1)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET))(a1);
		}

	};
}
