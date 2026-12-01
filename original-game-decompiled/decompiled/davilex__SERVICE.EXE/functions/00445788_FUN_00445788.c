
/* ==== FUN_00445788 @ 00445788 ==== 
 * signature: undefined __register FUN_00445788(undefined4 param_1, char * param_2)
 * body: 00445788-00445809
 */

void FUN_00445788(undefined4 param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = FUN_00404394("&",param_2);
  if ((iVar2 != 0) && (iVar3 = FUN_004040ac((int)param_2), iVar2 < iVar3)) {
    FUN_00403fd4((int *)&local_8,param_1);
    puVar1 = local_8;
    FUN_00403fd4((int *)&local_c,CONCAT31((int3)((uint)extraout_EDX >> 8),param_2[iVar2]));
    FUN_00409028(local_c,puVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00445811;
  pcStack_20 = (code *)0x445809;
  FUN_00403e54((int *)&local_c,2);
  return;
}


