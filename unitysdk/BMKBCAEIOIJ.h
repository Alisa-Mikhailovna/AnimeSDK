#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMKBCAEIOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE280F0)
#define BMKBCAEIOIJ_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0xCE28310)
#define BMKBCAEIOIJ_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xCE281F0)

inline static constexpr unsigned int BMKBCAEIOIJ_TypeDefinitionIndex = 82500;

	class BMKBCAEIOIJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* GFOPFBIHFFE; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MJKBIMMBKIK; // 0x18
		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>* a1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::FixPoint>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + BMKBCAEIOIJ_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint MNGGAOFNGIP(::System::String* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMKBCAEIOIJ_MNGGAOFNGIP_OFFSET))(this, a1);
		}

		::System::String* IJKPJINOHHF(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMKBCAEIOIJ_IJKPJINOHHF_OFFSET))(this, a1);
		}

	};
