
/* ==== FUN_0040b0d8 @ 0040b0d8 ==== 
 * signature: undefined __register FUN_0040b0d8(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040b0d8-0040b120
 */

void FUN_0040b0d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  byte local_14 [16];
  
  local_20 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_1c = param_1;
  uVar1 = FUN_0040a340(local_14,(byte *)0x10,&DAT_005201c8,1,&local_24,4);
  FUN_0040b074((undefined4 *)local_14,uVar1,extraout_ECX,param_4);
  return;
}


