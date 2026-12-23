#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
class HIBIKELKJGH;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define CHMDMFJNNGN_GHCALEEJGAD_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B8900)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_COMPLETION_OFFSET UNITYSDK_OFFSET(0xE2B9B90)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_DATA_OFFSET UNITYSDK_OFFSET(0xE2B9B50)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xE2B9B70)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xE2B9B40)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xE2B9B60)
#define CHMDMFJNNGN_GHCALEEJGAD_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xE2B9B80)

inline static constexpr unsigned int CHMDMFJNNGN_GHCALEEJGAD_TypeDefinitionIndex = 86312;

	class CHMDMFJNNGN_GHCALEEJGAD : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* _Completion_k__BackingField; // 0x10
		::DCHMIMANDOP* _Play_k__BackingField; // 0x18
		::HIBIKELKJGH* _Data_k__BackingField; // 0x20
		::CCPMBMBJFIB* _Presentation_k__BackingField; // 0x28
		::System::Int32 _Version_k__BackingField; // 0x30
		::System::Void _ctor(::HIBIKELKJGH* a1, ::System::Int32 a2, ::CCPMBMBJFIB* a3)
		{
			return ((::System::Void(*)(::PVOID, ::HIBIKELKJGH*, ::System::Int32, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::CCPMBMBJFIB* get_Presentation()
		{
			return ((::CCPMBMBJFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_GET_PRESENTATION_OFFSET))(this);
		}

		::HIBIKELKJGH* get_Data()
		{
			return ((::HIBIKELKJGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_GET_DATA_OFFSET))(this);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_GET_VERSION_OFFSET))(this);
		}

		::DCHMIMANDOP* get_Play()
		{
			return ((::DCHMIMANDOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_GET_PLAY_OFFSET))(this);
		}

		::System::Void set_Play(::DCHMIMANDOP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_SET_PLAY_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Completion()
		{
			return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMDMFJNNGN_GHCALEEJGAD_GET_COMPLETION_OFFSET))(this);
		}

	};
