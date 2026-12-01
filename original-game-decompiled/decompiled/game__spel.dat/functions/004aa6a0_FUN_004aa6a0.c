
/* ==== FUN_004aa6a0 @ 004aa6a0 ==== 
 * signature: undefined __cdecl FUN_004aa6a0(int param_1)
 * body: 004aa6a0-004aa707
 */

void __cdecl FUN_004aa6a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xf0;
  *(undefined4 *)(iVar2 + 0x38 + DAT_00770c00) = *(undefined4 *)(iVar2 + 0x34 + DAT_00770c00);
  iVar1 = iVar2 + DAT_00770c00;
  iVar2 = DAT_00795e80 + *(int *)(iVar2 + 0x24 + DAT_00770c00) * 0xa9;
  iVar2 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar1 + 0x38),*(float *)(iVar2 + 0x50),
                       *(undefined4 *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58));
  *(int *)(iVar1 + 0x34) = iVar2;
  return;
}


