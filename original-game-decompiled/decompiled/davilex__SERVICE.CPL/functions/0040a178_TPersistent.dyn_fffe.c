
/* ==== TPersistent.dyn_fffe @ 0040a178 ==== 
 * signature: undefined TPersistent.dyn_fffe(void)
 * body: 0040a178-0040a20c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPersistent_dyn_fffe(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_11c = &UNK_0040a20d;
  iStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_120;
  FUN_004028f4(*param_1,abStack_108);
  FUN_004034f8(param_2,abStack_108);
  iVar1 = FUN_00402a20(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00402a20(param_1);
    FUN_00402a20(uVar2,&iStack_8);
    if (iStack_8 != 0) {
      iStack_120 = *param_2;
      FUN_0040357c(param_2,3);
    }
  }
  *in_FS_OFFSET = iStack_120;
  puStack_118 = &UNK_0040a214;
  puStack_11c = (undefined *)0x40a20c;
  FUN_004032d4(&iStack_8);
  return;
}


