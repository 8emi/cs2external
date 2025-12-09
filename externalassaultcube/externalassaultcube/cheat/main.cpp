#include "memory.h"
#include <thread>
 
using namespace std;

 
	namespace offsets
	{
		constexpr uintptr_t dwCSGOInput = 0x1E3B150;
		constexpr uintptr_t dwEntityList = 0x1D12CE8;
		constexpr uintptr_t dwGameEntitySystem = 0x1FB79D0;
		constexpr uintptr_t dwGameEntitySystem_highestEntityIndex = 0x20F0;
		constexpr uintptr_t dwGameRules = 0x1E30410;
		constexpr uintptr_t dwGlobalVars = 0x1BE31C0;
		constexpr uintptr_t dwGlowManager = 0x1E2D2B8;
		constexpr uintptr_t dwLocalPlayerController = 0x1E1CC18;
		constexpr uintptr_t dwLocalPlayerPawn = 0x1BEDF28;
		constexpr uintptr_t dwPlantedC4 = 0x1E35BE8;
		constexpr uintptr_t dwPrediction = 0x1BEDE40;
		constexpr uintptr_t dwSensitivity = 0x1E2DD08;
		constexpr uintptr_t dwSensitivity_sensitivity = 0x50;
		constexpr uintptr_t dwViewAngles = 0x1E3B800;
		constexpr uintptr_t dwViewMatrix = 0x1E313D0;
		constexpr uintptr_t dwViewRender = 0x1E31F48;
		constexpr uintptr_t dwWeaponC4 = 0x1DCE190;
	}



int main()
{
	//	THIS IS ALL YOU NEED TO CHANGE IN ORDER TO USE IT FOR A DIFFERENT GGAME FIND THE MEMORY AND THE CLIENT OR WHEREVER UR TRYNA FUCK WITH
	auto mem = Memory("cs2.exe");

	cout << "Process id of the ac client is: " << mem.GetProcessId() << endl;

	const auto client = mem.GetModuleAdress("client.dll"); //.dll for csgo idk abt cs2
	cout << "CS2 CLIENT IS -> " << "0x" << hex << client << dec << endl;

	while (true)
	{
		//const auto localPlayer = mem.Read<uintptr_t>(client + offsets::localPlayer);
		//if (localPlayer)
		//{
			//cout << "health: " << mem.Read<uintptr_t>(localPlayer + offsets::health);

		//}
		
		auto pitch = mem.Read<float>(client + offsets::dwViewAngles);
		auto yaw = mem.Read<float>(client + offsets::dwViewAngles + 0x4);
		mem.Write<float>(client + offsets::dwViewAngles, -89.f); // ammo offset
		cout << "viewangles ->  " << "yaw: " << yaw << " pitch: " << pitch << endl;
		this_thread::sleep_for(chrono::milliseconds(1000));
	}

}