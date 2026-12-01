
/* ==== FUN_00457e90 @ 00457e90 ==== 
 * signature: undefined __register FUN_00457e90(HGLOBAL param_1, HGLOBAL param_2)
 * body: 00457e90-00457efb
 */

void FUN_00457e90(HGLOBAL param_1,HGLOBAL param_2)

{
  ushort *puVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x457ea8;
  puVar1 = GlobalLock(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  pcVar2 = (char *)((uint)puVar1[2] + (int)puVar1);
  piVar3 = FUN_00424f14(param_1,extraout_EDX,extraout_ECX);
  FUN_00424730((int)piVar3,(char *)((uint)puVar1[1] + (int)puVar1),
               (char *)((uint)*puVar1 + (int)puVar1),param_1,pcVar2);
  *in_FS_OFFSET = param_1;
  pcStack_24 = FUN_00457f03;
  GlobalUnlock(param_2);
  GlobalFree(param_2);
  return;
}


