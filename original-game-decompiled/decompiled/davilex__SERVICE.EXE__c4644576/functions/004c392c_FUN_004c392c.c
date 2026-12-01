
/* ==== FUN_004c392c @ 004c392c ==== 
 * signature: undefined __register FUN_004c392c(int param_1)
 * body: 004c392c-004c3a10
 */

void FUN_004c392c(int param_1)

{
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  char local_d;
  uint *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_c = (uint *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  FUN_004c0ea8(*(int **)(param_1 + 8),(byte *)"Content-Type",(int *)&local_c);
  FUN_004bdf14((byte *)"Boundary",(byte *)local_c,(int *)&local_14);
  FUN_00403f2c((int *)(local_8 + 0x14),local_14);
  uVar1 = (int *)(local_8 + 0x14) == (int *)0x0;
  FUN_004041c0((int *)(local_8 + 0x14),(undefined4 *)&DAT_004c3a50,*(undefined4 **)(local_8 + 0x14))
  ;
  do {
    FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_c);
    FUN_00404284(local_c,*(uint **)(local_8 + 0x14));
    if (((bool)uVar1) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
      local_d = '\x01';
    }
    else {
      local_d = '\0';
    }
    uVar1 = 1;
  } while (local_d == '\0');
  if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') {
    FUN_004c271c(local_8,0xdf16);
  }
  FUN_004c3380(local_8);
  FUN_004c28e0(local_8,extraout_EDX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004c3a18;
  pcStack_1c = (code *)0x4c3a08;
  FUN_00403ed8((int *)&local_14);
  pcStack_1c = (code *)0x4c3a10;
  FUN_00403ed8((int *)&local_c);
  return;
}


