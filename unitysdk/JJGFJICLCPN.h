#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMAFPDALDHA;
class OKIBCDEFAAM;
class PLHBGIAIELH;
namespace System { class Type; }

#define JJGFJICLCPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC10FDA0)
#define JJGFJICLCPN_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xC10FD40)
#define JJGFJICLCPN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC10FB70)

inline static constexpr unsigned int JJGFJICLCPN_TypeDefinitionIndex = 81169;

	class JJGFJICLCPN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGFJICLCPN_CTOR_OFFSET))(this);
		}

		::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + JJGFJICLCPN_KFGJEKJHIMB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Type* EBIAJKOLOCJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGFJICLCPN_EBIAJKOLOCJ_OFFSET))(this);
		}

	};
