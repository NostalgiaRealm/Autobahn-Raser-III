
/* ==== FUN_00457b3c @ 00457b3c ==== 
 * signature: undefined __register FUN_00457b3c(int * param_1, undefined4 * param_2)
 * body: 00457b3c-00457bf0
 */

void FUN_00457b3c(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_10;
  undefined4 *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00457864((int)param_1,(int *)&local_c);
  FUN_00458938((int)param_1,local_c,(int *)&local_8);
  FUN_00403f2c(param_1 + 0x82,param_2);
  iVar3 = FUN_00404174((int)param_2);
  iVar3 = FUN_00457144((undefined *)param_1[0x82],iVar3);
  param_1[0x84] = iVar3;
  bVar1 = FUN_00457058((undefined *)param_2);
  *(bool *)(param_1 + 0x85) = bVar1;
  uVar2 = FUN_004570d8((undefined *)param_2);
  *(undefined1 *)(param_1 + 0x83) = uVar2;
  FUN_004588f0((int)param_1,local_8,CONCAT31((int3)((uint)extraout_ECX >> 8),1),&local_10);
  FUN_00403f70((int *)&local_8,local_10);
  FUN_004577fc(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00457bf8;
  pcStack_20 = (code *)0x457bf0;
  FUN_00403efc(&local_10,3);
  return;
}


