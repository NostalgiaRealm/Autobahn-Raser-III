
/* ==== FUN_00484480 @ 00484480 ==== 
 * signature: undefined __register FUN_00484480(int param_1, undefined4 * param_2, undefined1 param_3)
 * body: 00484480-004844f6
 */

void FUN_00484480(int param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  
  piVar2 = FUN_0047aff4((int *)&DAT_004799e4,'\x01',param_1,0,(undefined4 *)0x0,0,param_3,param_2);
  *in_FS_OFFSET = &stack0xffffffe0;
  uVar1 = *(undefined4 *)(param_1 + 0x14c);
  uVar3 = thunk_FUN_00476571(uVar1);
  FUN_0047edf8(uVar3);
  *in_FS_OFFSET = uVar1;
  FUN_00403220(piVar2);
  return;
}


