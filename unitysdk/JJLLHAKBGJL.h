#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/RPG/MVector3.h"
namespace System { class String; }

#define JJLLHAKBGJL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x3EE78B0)
#define JJLLHAKBGJL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE77D0)
#define JJLLHAKBGJL_FOGEEIENIJA_OFFSET UNITYSDK_OFFSET(0x1FE10480)
#define JJLLHAKBGJL_GCPFJFHGCJA_1_OFFSET UNITYSDK_OFFSET(0x3EE7A50)
#define JJLLHAKBGJL_GCPFJFHGCJA_2_OFFSET UNITYSDK_OFFSET(0x3EE7A60)
#define JJLLHAKBGJL_GCPFJFHGCJA_OFFSET UNITYSDK_OFFSET(0x3EE7990)
#define JJLLHAKBGJL_HOBEGLFEDIC_OFFSET UNITYSDK_OFFSET(0x3EE7A70)
#define JJLLHAKBGJL_JDAPDOLJLPN_OFFSET UNITYSDK_OFFSET(0x3EE7A90)
#define JJLLHAKBGJL_KIICAMCBOPM_OFFSET UNITYSDK_OFFSET(0x1FE101F0)
#define JJLLHAKBGJL_LBDJFNDMMOA_OFFSET UNITYSDK_OFFSET(0x3EE7AD0)
#define JJLLHAKBGJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE7B30)

inline static constexpr unsigned int JJLLHAKBGJL_TypeDefinitionIndex = 6318;

	struct alignas(4) JJLLHAKBGJL
	{
		::RPG::MVector3 BHCMCMADHBF; // 0x10
		::RPG::MVector3 IIGAMHGPKGE; // 0x1C
		::RPG::MVector3 KBBHCJKLPHH; // 0x28
		::RPG::MVector3 NKDECDGECFL; // 0x34
		::RPG::MVector2 JKGICKONCKE; // 0x40
		::System::Void _ctor(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector2 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector2))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _ctor_1(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector2 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector2))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		/*
		static ::JJLLHAKBGJL KIICAMCBOPM(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4)
		{
			return ((::JJLLHAKBGJL(*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_KIICAMCBOPM_OFFSET))(a1, a2, a3, a4);
		}
		*/

		/*
		static ::JJLLHAKBGJL FOGEEIENIJA(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4)
		{
			return ((::JJLLHAKBGJL(*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_FOGEEIENIJA_OFFSET))(a1, a2, a3, a4);
		}
		*/

		::System::Void GCPFJFHGCJA(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_GCPFJFHGCJA_OFFSET))(this, a1, a2, a3, a4);
		}

		::Il2CppArray<::RPG::MVector3>* GCPFJFHGCJA_1()
		{
			return ((::Il2CppArray<::RPG::MVector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_GCPFJFHGCJA_1_OFFSET))(this);
		}

		::System::Void GCPFJFHGCJA_2(::Il2CppArray<::RPG::MVector3>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::MVector3>*))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_GCPFJFHGCJA_2_OFFSET))(this, a1);
		}

		::System::Single HOBEGLFEDIC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_HOBEGLFEDIC_OFFSET))(this);
		}

		::System::Single JDAPDOLJLPN(::RPG::MVector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_JDAPDOLJLPN_OFFSET))(this, a1);
		}

		::RPG::MVector3 LBDJFNDMMOA(::RPG::MVector3 a1)
		{
			return ((::RPG::MVector3(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_LBDJFNDMMOA_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLLHAKBGJL_TOSTRING_OFFSET))(this);
		}

	};
