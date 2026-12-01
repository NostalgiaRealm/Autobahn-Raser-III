
/* ==== FUN_004aa3e0 @ 004aa3e0 ==== 
 * signature: undefined __cdecl FUN_004aa3e0(void * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004aa3e0-004aa4ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004aa3e0(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_007700b0;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x7708b0);
  puVar1 = &DAT_0076fbf8;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  DAT_007700ac = 0;
  FUN_004ab4a0(param_1);
  puVar1 = &DAT_0076d678;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x76fbf8);
  FUN_004d9360((byte *)s_Initializing_Physical_World_00604c04);
  DAT_007708b8 = FUN_004a6150();
  DAT_007708bc = FUN_004a6150();
  FUN_004a6670(&DAT_00770d08,0.015151516);
  FUN_004d9360((byte *)s_Done_initializing_Physical_World_00604be0);
  FUN_004d9360((byte *)s_settings_textures___d___d___d_00604bc0);
  _DAT_00770054 = param_4;
  _DAT_00770050 = param_3;
  _DAT_0077004c = param_2;
  _DAT_00770058 = param_5;
  DAT_007708c4 = 1;
  return;
}


