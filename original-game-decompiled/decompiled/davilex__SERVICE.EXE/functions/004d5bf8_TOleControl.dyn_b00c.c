
/* ==== TOleControl.dyn_b00c @ 004d5bf8 ==== 
 * signature: undefined __register TOleControl.dyn_b00c(int * param_1)
 * body: 004d5bf8-004d5c76;004d5c7e-004d5c80
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b00c(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = (undefined1 *)0x4d5c07;
  local_8 = param_1;
  TWinControl_dyn_b00c(param_1);
  if (((*(byte *)(local_8[0x7b] + 0x2c) & 8) != 0) && (*(char *)((int)local_8 + 0x22f) == '\0')) {
    puStack_c = (undefined1 *)0x4d5c2a;
    bVar1 = FUN_00437694((int)local_8);
    if (bVar1) {
      *(undefined1 *)((int)local_8 + 0x22f) = 1;
      pcStack_10 = thunk_FUN_004038d4;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      puStack_c = &stack0xfffffffc;
      cVar2 = (**(code **)(*local_8 + 0x50))();
      THTTP_set_Blocking(local_8,0xfffffdfe,-(ushort)(cVar2 != '\0'));
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)((int)local_8 + 0x22f) = 0;
      return;
    }
  }
  return;
}


