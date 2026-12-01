
/* ==== FUN_00467590 @ 00467590 ==== 
 * signature: undefined4 __cdecl FUN_00467590(int param_1)
 * body: 00467590-00467680
 */

undefined4 __cdecl FUN_00467590(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (&DAT_00764ff4)[param_1 * 0xd0];
  iVar4 = FUN_004646d0(param_1);
  fVar1 = *(float *)(&DAT_00764cd4 + iVar4 * 0x340);
  iVar4 = FUN_004646d0(param_1);
  uVar2 = *(undefined4 *)(&DAT_00764cd8 + iVar4 * 0x340);
  iVar4 = FUN_004646d0(param_1);
  fVar3 = *(float *)(&DAT_00764cdc + iVar4 * 0x340);
  iVar5 = iVar5 * 0xf0;
  iVar4 = DAT_00795e80 + *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9;
  *(float *)(iVar4 + 0x50) = fVar1;
  *(undefined4 *)(iVar4 + 0x54) = uVar2;
  *(float *)(iVar4 + 0x58) = fVar3;
  *(undefined4 *)(iVar5 + 0x5c + DAT_00770c00) = 1;
  *(code **)(iVar5 + 0x70 + DAT_00770c00) = FUN_0042d930;
  iVar5 = DAT_00770c00 + iVar5;
  iVar4 = FUN_004b4c50(&DAT_00770000,DAT_0075682c,fVar1,uVar2,fVar3);
  *(int *)(iVar5 + 0x34) = iVar4;
  return 1;
}


