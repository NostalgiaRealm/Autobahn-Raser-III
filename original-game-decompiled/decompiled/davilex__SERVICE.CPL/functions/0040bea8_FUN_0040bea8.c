
/* ==== FUN_0040bea8 @ 0040bea8 ==== 
 * signature: undefined FUN_0040bea8(void)
 * body: 0040bea8-0040beaf
 */

undefined4 FUN_0040bea8(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  bool in_OF;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  out(*unaff_ESI,param_2);
  if (!in_OF) {
    out(*(undefined1 *)(unaff_ESI + 1),param_2);
    *param_1 = *param_1 + (char)param_1;
    *param_1 = *param_1 + (char)param_1;
    puStack_24 = &stack0xfffffffc;
    pcStack_28 = thunk_FUN_00402bcc;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    uVar1 = FUN_0040be68();
    *in_FS_OFFSET = uStack_2c;
    return uVar1;
  }
  return 1;
}


