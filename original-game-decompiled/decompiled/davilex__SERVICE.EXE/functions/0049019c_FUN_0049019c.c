
/* ==== FUN_0049019c @ 0049019c ==== 
 * signature: undefined FUN_0049019c(void)
 * body: 0049019c-004901f7;0049023b-0049025d;00490329-0049035f;004903a3-004903b8
 */

void FUN_0049019c(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  puStack_130 = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_10 = param_2;
  piStack_8 = param_1;
  if (*(short *)((int)param_1 + 0x22) != 0) {
    pcStack_134 = thunk_FUN_004036cc;
    uStack_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_138;
    (*(code *)param_1[8])(param_1[9],param_1[2],param_1[3]);
    *in_FS_OFFSET = uStack_138;
    pcVar1 = pcStack_124;
  }
  pcStack_124 = pcVar1;
  pcStack_134 = (code *)&DAT_0049025e;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_130 = &stack0xfffffffc;
  FUN_0048f810(piStack_8);
  *in_FS_OFFSET = uStack_138;
  if (*(short *)((int)piStack_8 + 0x2a) != 0) {
    pcStack_134 = thunk_FUN_004036cc;
    uStack_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_138;
    puStack_130 = &stack0xfffffffc;
    (*(code *)piStack_8[10])(piStack_8[0xb],piStack_8[2],piStack_8[3]);
    *in_FS_OFFSET = uStack_138;
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_004903c0;
  pcStack_128 = (code *)0x4903b8;
  FUN_00403e30(&iStack_14);
  return;
}


