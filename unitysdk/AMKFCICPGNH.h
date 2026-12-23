#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMNKINFKFH.h"
#include "unitysdk/System/Object.h"
class CMLICLCEIOK;
namespace RPG::AvatarSystem { class AvatarExEidolon; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMKFCICPGNH_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1709F480)
#define AMKFCICPGNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F3B0)
#define AMKFCICPGNH_FOBELLNLIDL_OFFSET UNITYSDK_OFFSET(0x1709F5D0)

inline static constexpr unsigned int AMKFCICPGNH_TypeDefinitionIndex = 65163;

	class AMKFCICPGNH : public ::System::Object
	{
	public:
		::CMLICLCEIOK* CEFLLELKFOP; // 0x10
		::System::Collections::Generic::Dictionary_2<::DGMNKINFKFH, ::RPG::AvatarSystem::AvatarExEidolon*>* LFCDDNKKIIK; // 0x18
		::System::Void _ctor(::CMLICLCEIOK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMLICLCEIOK*))((::PBYTE)hIl2Cpp + AMKFCICPGNH_CTOR_OFFSET))(this, a1);
		}

		::RPG::AvatarSystem::AvatarExEidolon* ACMKLFOMPFC(::DGMNKINFKFH a1)
		{
			return ((::RPG::AvatarSystem::AvatarExEidolon*(*)(::PVOID, ::DGMNKINFKFH))((::PBYTE)hIl2Cpp + AMKFCICPGNH_ACMKLFOMPFC_OFFSET))(this, a1);
		}

		::RPG::AvatarSystem::AvatarExEidolon* FOBELLNLIDL(::DGMNKINFKFH a1)
		{
			return ((::RPG::AvatarSystem::AvatarExEidolon*(*)(::PVOID, ::DGMNKINFKFH))((::PBYTE)hIl2Cpp + AMKFCICPGNH_FOBELLNLIDL_OFFSET))(this, a1);
		}

	};
