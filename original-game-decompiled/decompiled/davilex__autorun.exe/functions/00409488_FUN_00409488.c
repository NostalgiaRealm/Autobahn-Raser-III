
/* ==== FUN_00409488 @ 00409488 ==== 
 * signature: undefined __register FUN_00409488(int * param_1)
 * body: 00409488-00409542
 */

void FUN_00409488(int *param_1)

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
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  local_8 = param_1;
  uVar1 = FUN_00409240(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x4094e1;
      piVar2 = (int *)FUN_004092d4();
      goto LAB_00409516;
    }
    if (9 < uVar1 - 0xc) {
      local_10 = *local_8;
      local_c = 0;
      piVar2 = &local_10;
      in_stack_ffffffd4 = 0;
      FUN_00404738((undefined4 *)PTR_PTR_00410310,(int *)&local_14);
      piVar2 = (int *)FUN_00408f48((int)&DAT_00405b38,'\x01',local_14,in_stack_ffffffd4,piVar2);
      goto LAB_00409516;
    }
  }
  piVar2 = FUN_00408f0c(*(int **)(&DAT_00410210 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00410214 + uVar1 * 8));
LAB_00409516:
  uVar3 = FUN_00402a08(piVar2,(int)&DAT_00405ae0);
  if ((char)uVar3 != '\0') {
    piVar2[3] = (int)local_8;
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040954a;
  FUN_00403358((int *)&local_14);
  return;
}


