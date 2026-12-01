
/* ==== FUN_00405930 @ 00405930 ==== 
 * signature: undefined FUN_00405930(void)
 * body: 00405930-0040595c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405930(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  int iVar4;
  
  bVar3 = (byte)param_1;
  iVar4 = CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar3 / 0xe4,bVar3)) >> 8
                         ),bVar3 % 0xe4);
  pcVar1 = (char *)(iVar4 + 0x55000100);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar4 + 1) >> 8);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0040e4e8 = _DAT_0040e4e8 + 1;
  *in_FS_OFFSET = uVar2;
  return;
}


