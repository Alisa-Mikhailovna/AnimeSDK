#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LongPressEvent; }

#define GPAIMNFHLPE_FLEFHOLLKDK_OFFSET UNITYSDK_OFFSET(0x175EA3F0)

inline static constexpr unsigned int GPAIMNFHLPE_TypeDefinitionIndex = 51937;

	class GPAIMNFHLPE : public ::System::Object
	{
	public:
		static ::RPG::Client::LongPressEvent* FLEFHOLLKDK(::RPG::Client::AnimatorButton* a1, ::System::Nullable_1<::System::Single> a2, ::System::Nullable_1<::System::Single> a3, ::System::Nullable_1<::System::Single> a4)
		{
			return ((::RPG::Client::LongPressEvent*(*)(::RPG::Client::AnimatorButton*, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_FLEFHOLLKDK_OFFSET))(a1, a2, a3, a4);
		}

	};
