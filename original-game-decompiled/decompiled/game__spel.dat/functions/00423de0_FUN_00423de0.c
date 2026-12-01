
/* ==== FUN_00423de0 @ 00423de0 ==== 
 * signature: undefined __fastcall FUN_00423de0(undefined4 * param_1)
 * body: 00423de0-00423f33
 */

void __fastcall FUN_00423de0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)*param_1)();
  FUN_004d9360((byte *)s_Number_of_vehicles___d_005eb730);
  iVar1 = (**(code **)*param_1)();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_004d9360((byte *)s_Vehicle__d_005eb748);
      FUN_004d9360((byte *)s_RefName__s_005eb754);
      FUN_004d9360((byte *)s_AnimName__s_005eb760);
      FUN_004d9360((byte *)s_DriverName_s_005eb770);
      FUN_004d9360((byte *)s_SoundType__s_005eb780);
      FUN_004d9360((byte *)s_Mass___2f_005eb790);
      FUN_004d9360((byte *)s_CarType__d_005eb79c);
      FUN_004d9360((byte *)s_Price_d_005eb7a8);
      FUN_004d9360((byte *)s_DynamicsType__f_005eb7b4);
      FUN_004d9360((byte *)s_DamageModel__s_005eb7c8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


