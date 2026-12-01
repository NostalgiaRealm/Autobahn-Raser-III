
/* ==== FUN_00467690 @ 00467690 ==== 
 * signature: undefined4 __cdecl FUN_00467690(int param_1)
 * body: 00467690-00467792
 */

undefined4 __cdecl FUN_00467690(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (&DAT_00764ff4)[param_1 * 0xd0];
  iVar5 = iVar4 * 0xf0;
  if (*(int *)(iVar5 + 0x5c + DAT_00770c00) == 1) {
    return 0;
  }
  *(undefined4 *)(iVar5 + 0x5c + DAT_00770c00) = 1;
  *(undefined4 *)(iVar5 + 0x50 + DAT_00770c00) = 0xffffffff;
  iVar3 = FUN_004646d0(param_1);
  fVar1 = *(float *)(&DAT_00764cd4 + iVar3 * 0x340);
  iVar3 = FUN_004646d0(param_1);
  uVar2 = *(undefined4 *)(&DAT_00764cd8 + iVar3 * 0x340);
  iVar3 = FUN_004646d0(param_1);
  iVar5 = iVar5 + DAT_00770c00;
  iVar3 = FUN_004b4c50(&DAT_00770000,(&DAT_00764cb8)[param_1 * 0xd0],fVar1,uVar2,
                       *(float *)(&DAT_00764cdc + iVar3 * 0x340));
  *(int *)(iVar5 + 0x34) = iVar3;
  FUN_00413fd0(iVar4,3,5,0xffffffff,param_1);
  iVar4 = FUN_00414140(iVar4);
  (&DAT_0062c968)[iVar4 * 0xe] = 3;
  return 1;
}


