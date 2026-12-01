
/* ==== FUN_00467ccc @ 00467ccc ==== 
 * signature: char __register FUN_00467ccc(int * param_1, double * param_2)
 * body: 00467ccc-00467d3f;00467d54-00467d6b
 */

char FUN_00467ccc(int *param_1,double *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_9;
  double *local_8;
  
  puStack_2c = (undefined1 *)0x467ce4;
  local_8 = param_2;
  local_9 = FUN_00465334(param_1,&local_1c);
  if (local_9 != '\0') {
    if ((char)param_1[0xc] == '\t') {
      local_14 = 0;
      local_10 = local_1c;
    }
    else if ((char)param_1[0xc] == '\n') {
      local_14 = local_1c;
      local_10 = 0xa955a;
    }
    else {
      pcStack_30 = thunk_FUN_004036cc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      puStack_2c = &stack0xfffffffc;
      FUN_0040a710(&local_14,extraout_EDX,extraout_ECX,
                   (longlong)ROUND((double)CONCAT44(uStack_18,local_1c)));
      *in_FS_OFFSET = uStack_34;
    }
    puStack_2c = (undefined1 *)0x467d5c;
    FUN_0040a6e0();
    *local_8 = (double)in_ST0;
  }
  return local_9;
}


