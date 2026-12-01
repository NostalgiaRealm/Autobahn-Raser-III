
/* ==== FUN_0048d1b0 @ 0048d1b0 ==== 
 * signature: undefined __register FUN_0048d1b0(int param_1, undefined4 * param_2, undefined1 param_3)
 * body: 0048d1b0-0048d22b
 */

void FUN_0048d1b0(int param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  
  piVar2 = FUN_0047e708((int *)&DAT_0047d168,'\x01',param_1,(int *)&DAT_00522580,0,(undefined4 *)0x0
                        ,0,param_3,param_2);
  *in_FS_OFFSET = &stack0xffffffe0;
  uVar1 = *(undefined4 *)(param_1 + 0x168);
  uVar3 = thunk_FUN_00480e8d(uVar1);
  FUN_00487318(uVar3);
  *in_FS_OFFSET = uVar1;
  FUN_004031bc(piVar2);
  return;
}


