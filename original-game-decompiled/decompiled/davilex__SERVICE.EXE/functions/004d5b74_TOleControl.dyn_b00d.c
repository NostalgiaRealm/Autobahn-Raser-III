
/* ==== TOleControl.dyn_b00d @ 004d5b74 ==== 
 * signature: undefined TOleControl.dyn_b00d(void)
 * body: 004d5b74-004d5bec;004d5bf4-004d5bf6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b00d(int *param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_c = (undefined1 *)0x4d5b83;
  piStack_8 = param_1;
  TWinControl_dyn_b00d(param_1);
  if (((*(byte *)(piStack_8[0x7b] + 0x2c) & 1) != 0) && (*(char *)((int)piStack_8 + 0x22d) == '\0'))
  {
    puStack_c = (undefined1 *)0x4d5ba6;
    bVar1 = FUN_00437694((int)piStack_8);
    if (bVar1) {
      *(undefined1 *)((int)piStack_8 + 0x22d) = 1;
      pcStack_10 = thunk_FUN_004038d4;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      puStack_c = &stack0xfffffffc;
      FUN_004d51c8(piStack_8,0xfffffe0b,piStack_8[0x19]);
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)((int)piStack_8 + 0x22d) = 0;
      return;
    }
  }
  return;
}


