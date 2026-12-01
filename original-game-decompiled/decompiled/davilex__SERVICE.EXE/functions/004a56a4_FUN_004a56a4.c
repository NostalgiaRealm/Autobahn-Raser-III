
/* ==== FUN_004a56a4 @ 004a56a4 ==== 
 * signature: undefined __register FUN_004a56a4(uint * param_1)
 * body: 004a56a4-004a578b
 */

void FUN_004a56a4(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  uint *local_8;
  
  local_c = (uint *)0x0;
  pcStack_10 = (code *)0x4a56ba;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004040ac((int)local_8);
  if (iVar1 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050aa48,(int *)&local_c);
    piVar2 = FUN_0040c920((int *)&DAT_0040833c,'\x01',local_c);
    FUN_0040390c(piVar2);
  }
  puVar3 = FUN_004096b0((undefined *)local_8);
  if (puVar3 != (undefined *)0x0) {
    pcVar4 = FUN_004096b0((undefined *)local_8);
    if (*pcVar4 == '\\') {
      iVar1 = FUN_004040ac((int)local_8);
      FUN_004042f0((int *)&local_8,iVar1,1);
    }
  }
  iVar1 = FUN_004040ac((int)local_8);
  if (2 < iVar1) {
    uVar5 = FUN_004a5680((undefined *)local_8);
    uVar6 = (char)uVar5 == '\0';
    if ((bool)uVar6) {
      FUN_004097c4((undefined *)local_8,(int *)&local_c);
      FUN_004041bc(local_c,local_8);
      if (!(bool)uVar6) {
        FUN_004097c4((undefined *)local_8,(int *)&local_c);
        FUN_004a56a4(local_c);
        FUN_00409ae8((undefined *)local_8);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004a5793;
  pcStack_14 = (code *)0x4a578b;
  FUN_00403e54((int *)&local_c,2);
  return;
}


