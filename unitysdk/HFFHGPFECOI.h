#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PHGHGMDNMDC;

#define HFFHGPFECOI_BOJGMKEOPOD_OFFSET UNITYSDK_OFFSET(0x17731C20)
#define HFFHGPFECOI_HDJJKDMEAAI_OFFSET UNITYSDK_OFFSET(0x17731B70)
#define HFFHGPFECOI_JGELKGDLCEE_OFFSET UNITYSDK_OFFSET(0x17731BD0)

inline static constexpr unsigned int HFFHGPFECOI_TypeDefinitionIndex = 80982;

	class HFFHGPFECOI : public ::System::Object
	{
	public:
		static ::System::Void HDJJKDMEAAI(::PHGHGMDNMDC* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PHGHGMDNMDC*, ::System::Int32))((::PBYTE)hIl2Cpp + HFFHGPFECOI_HDJJKDMEAAI_OFFSET))(a1, a2);
		}

		static ::System::Void JGELKGDLCEE(::PHGHGMDNMDC* a1)
		{
			return ((::System::Void(*)(::PHGHGMDNMDC*))((::PBYTE)hIl2Cpp + HFFHGPFECOI_JGELKGDLCEE_OFFSET))(a1);
		}

		static ::System::Void BOJGMKEOPOD(::PHGHGMDNMDC* a1)
		{
			return ((::System::Void(*)(::PHGHGMDNMDC*))((::PBYTE)hIl2Cpp + HFFHGPFECOI_BOJGMKEOPOD_OFFSET))(a1);
		}

	};
