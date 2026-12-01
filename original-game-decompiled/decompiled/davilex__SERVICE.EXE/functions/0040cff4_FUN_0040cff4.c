
/* ==== FUN_0040cff4 @ 0040cff4 ==== 
 * signature: undefined __register FUN_0040cff4(int * param_1)
 * body: 0040cff4-0040d0ae
 */

void FUN_0040cff4(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_14;
  int local_10;
  undefined1 local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  local_8 = param_1;
  uVar1 = FUN_0040cdac(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x40d04d;
      piVar2 = (int *)FUN_0040ce40();
      goto LAB_0040d082;
    }
    if (9 < uVar1 - 0xc) {
      local_10 = *local_8;
      local_c = 0;
      piVar2 = &local_10;
      in_stack_ffffffd4 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a4e4,(int *)&local_14);
      piVar2 = (int *)FUN_0040c95c((int)&DAT_00408560,'\x01',local_14,in_stack_ffffffd4,piVar2);
      goto LAB_0040d082;
    }
  }
  piVar2 = FUN_0040c920(*(int **)(&DAT_0050727c + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00507280 + uVar1 * 8));
LAB_0040d082:
  uVar3 = FUN_00403398(piVar2,(int)&DAT_00408508);
  if ((char)uVar3 != '\0') {
    piVar2[3] = (int)local_8;
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040d0b6;
  FUN_00403e30((int *)&local_14);
  return;
}


