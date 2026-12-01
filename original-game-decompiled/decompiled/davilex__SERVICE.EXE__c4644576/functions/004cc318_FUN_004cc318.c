
/* ==== FUN_004cc318 @ 004cc318 ==== 
 * signature: undefined FUN_004cc318(void)
 * body: 004cc318-004cc31f
 */

void FUN_004cc318(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_17;
  code *pcStack_13;
  undefined1 *puStack_f;
  int *piStack_b;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  piStack_b = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_f = (undefined1 *)0x4cc33c;
    FUN_004ca2e4((int)param_1,0xdeb1);
  }
  *(char *)((int)piStack_b + 0x32) = '\x01';
  pcStack_13 = thunk_FUN_0040391c;
  uStack_17 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_17;
  puStack_f = &stack0xfffffff9;
  FUN_004cabb8(piStack_b,piStack_b[0x99]);
  FUN_004ca9ec(piStack_b,(undefined4 *)0x0);
  FUN_004ca9ec(piStack_b,(undefined4 *)FUN_004cc3a8);
  FUN_004cbdb8(piStack_b);
  *in_FS_OFFSET = uStack_17;
  *(undefined1 *)((int)piStack_b + 0x32) = 0;
  return;
}


