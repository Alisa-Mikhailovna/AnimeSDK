#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class KIIIMKCMGOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define KBFDINGNAHH_AKLICEBOOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2618E0)

inline static constexpr unsigned int KBFDINGNAHH_AKLICEBOOAG_TypeDefinitionIndex = 82750;

	class KBFDINGNAHH_AKLICEBOOAG : public ::System::Object
	{
	public:
		::System::String* EJINBNHCIKL; // 0x10
		::UnityEngine::GameObject* HNEOOKPBCNK; // 0x18
		::System::String* EGOMBGDIPCC; // 0x20
		::KIIIMKCMGOJ* NOFHFKNDBAO; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* BFEGNOFDCDG; // 0x30
		::UnityEngine::Animator* CKDKOONONCG; // 0x38
		::UnityEngine::Quaternion KEBIGICIJDK; // 0x40
		::UnityEngine::Vector3 GBELOEHECEC; // 0x50
		::UnityEngine::Vector3 DLKMKNFJLIK; // 0x5C
		::System::Boolean ELLNLDDDJLO; // 0x68
		::System::Byte _padding0[0x3];
		::System::Single PICFEBCOFJH; // 0x6C
		::UnityEngine::Vector3 IJHDBLGLCMN; // 0x70
		::System::Single JODPHBJFOPL; // 0x7C
		::System::Single GEAPCKGAAEB; // 0x80
		::System::Single JCIIAOLJHBK; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_AKLICEBOOAG_CTOR_OFFSET))(this);
		}

	};
