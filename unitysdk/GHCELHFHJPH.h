#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEntityKind.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class GEDADBPPBKM;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GHCELHFHJPH_BELDKHBNAMA_OFFSET UNITYSDK_OFFSET(0x174A20C0)
#define GHCELHFHJPH_CPFPOIDHHBL_OFFSET UNITYSDK_OFFSET(0x174A2560)
#define GHCELHFHJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x174A29E0)
#define GHCELHFHJPH_EKFCGHGGIGL_OFFSET UNITYSDK_OFFSET(0x174A2610)
#define GHCELHFHJPH_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x174A26B0)
#define GHCELHFHJPH_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x174A2070)
#define GHCELHFHJPH_IAONPECOKLB_1_OFFSET UNITYSDK_OFFSET(0x174A2490)
#define GHCELHFHJPH_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x174A23D0)
#define GHCELHFHJPH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x174A2930)

inline static constexpr unsigned int GHCELHFHJPH_TypeDefinitionIndex = 82576;

	class GHCELHFHJPH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GEDADBPPBKM*>* EHOANCECCMN; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* JLIBKNGGCCN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCELHFHJPH_CTOR_OFFSET))(this);
		}

		::System::Int32 HIDEJDELEEB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCELHFHJPH_HIDEJDELEEB_OFFSET))(this);
		}

		::System::Boolean BELDKHBNAMA(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_BELDKHBNAMA_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean IAONPECOKLB(::AOPFJGOELGI* a1, ::GEDADBPPBKM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::GEDADBPPBKM*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_IAONPECOKLB_OFFSET))(this, a1, a2);
		}

		::System::Boolean IAONPECOKLB_1(::System::Int32 a1, ::GEDADBPPBKM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEDADBPPBKM*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_IAONPECOKLB_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean CPFPOIDHHBL(::System::Int32 a1, ::GEDADBPPBKM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEDADBPPBKM*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_CPFPOIDHHBL_OFFSET))(this, a1, a2);
		}

		::System::Boolean EKFCGHGGIGL(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_EKFCGHGGIGL_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean GNCJAGHKEPO(::AOPFJGOELGI* a1, ::GEDADBPPBKM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::GEDADBPPBKM*))((::PBYTE)hIl2Cpp + GHCELHFHJPH_GNCJAGHKEPO_OFFSET))(this, a1, a2);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCELHFHJPH_PJPFIHFAHGO_OFFSET))(this);
		}

	};
