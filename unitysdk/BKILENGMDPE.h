#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FourRotateVoxelCameraDirectionMask.h"
#include "unitysdk/System/Object.h"
class BABNOKHOBCF;
class DNFFEFPKDPC;
class INMMPMDELKE;
class MNCOPNHONHO;

#define BKILENGMDPE_BBNOOOCOPLJ_1_OFFSET UNITYSDK_OFFSET(0xC832510)
#define BKILENGMDPE_BBNOOOCOPLJ_OFFSET UNITYSDK_OFFSET(0xC832490)
#define BKILENGMDPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC832410)
#define BKILENGMDPE_EDECKALMOCP_OFFSET UNITYSDK_OFFSET(0xC832660)
#define BKILENGMDPE_EEKLIDKIPLH_OFFSET UNITYSDK_OFFSET(0xC832C70)
#define BKILENGMDPE_HFADKIMEFKK_OFFSET UNITYSDK_OFFSET(0xC832C00)
#define BKILENGMDPE_HIBMHKJONGD_1_OFFSET UNITYSDK_OFFSET(0xC832880)
#define BKILENGMDPE_HIBMHKJONGD_OFFSET UNITYSDK_OFFSET(0xC8327C0)
#define BKILENGMDPE_JBEKPDNMGBN_OFFSET UNITYSDK_OFFSET(0xC832420)
#define BKILENGMDPE_KDKGLIOCPAP_OFFSET UNITYSDK_OFFSET(0xC832AA0)
#define BKILENGMDPE_OPKIAFLPGAM_OFFSET UNITYSDK_OFFSET(0xC832990)

inline static constexpr unsigned int BKILENGMDPE_TypeDefinitionIndex = 80278;

	class BKILENGMDPE : public ::System::Object
	{
	public:
		::MNCOPNHONHO* PDENFEFCAGN; // 0x10
		::BABNOKHOBCF* FKINCGODJEP; // 0x18
		::System::Void _ctor(::MNCOPNHONHO* a1, ::BABNOKHOBCF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MNCOPNHONHO*, ::BABNOKHOBCF*))((::PBYTE)hIl2Cpp + BKILENGMDPE_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FourRotateVoxelCameraDirectionMask JBEKPDNMGBN()
		{
			return ((::RPG::GameCore::FourRotateVoxelCameraDirectionMask(*)(::PVOID))((::PBYTE)hIl2Cpp + BKILENGMDPE_JBEKPDNMGBN_OFFSET))(this);
		}

		::System::Boolean BBNOOOCOPLJ(::INMMPMDELKE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + BKILENGMDPE_BBNOOOCOPLJ_OFFSET))(this, a1);
		}

		::System::Boolean BBNOOOCOPLJ_1(::INMMPMDELKE* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*, ::System::Int32))((::PBYTE)hIl2Cpp + BKILENGMDPE_BBNOOOCOPLJ_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean EDECKALMOCP(::INMMPMDELKE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + BKILENGMDPE_EDECKALMOCP_OFFSET))(this, a1);
		}

		::System::Boolean HIBMHKJONGD(::DNFFEFPKDPC* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::DNFFEFPKDPC*, ::System::Int32))((::PBYTE)hIl2Cpp + BKILENGMDPE_HIBMHKJONGD_OFFSET))(this, a1, a2);
		}

		::System::Boolean HIBMHKJONGD_1(::DNFFEFPKDPC* a1, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::DNFFEFPKDPC*, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask))((::PBYTE)hIl2Cpp + BKILENGMDPE_HIBMHKJONGD_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean OPKIAFLPGAM(::DNFFEFPKDPC* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::DNFFEFPKDPC*, ::System::Int32))((::PBYTE)hIl2Cpp + BKILENGMDPE_OPKIAFLPGAM_OFFSET))(this, a1, a2);
		}

		::System::Boolean KDKGLIOCPAP(::INMMPMDELKE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + BKILENGMDPE_KDKGLIOCPAP_OFFSET))(this, a1);
		}

		::System::Boolean EEKLIDKIPLH(::DNFFEFPKDPC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DNFFEFPKDPC*))((::PBYTE)hIl2Cpp + BKILENGMDPE_EEKLIDKIPLH_OFFSET))(this, a1);
		}

		::RPG::GameCore::FourRotateVoxelCameraDirectionMask HFADKIMEFKK()
		{
			return ((::RPG::GameCore::FourRotateVoxelCameraDirectionMask(*)(::PVOID))((::PBYTE)hIl2Cpp + BKILENGMDPE_HFADKIMEFKK_OFFSET))(this);
		}

	};
