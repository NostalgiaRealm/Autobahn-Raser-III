
/* ==== FUN_0040aac8 @ 0040aac8 ==== 
 * signature: undefined __register FUN_0040aac8(undefined * param_1)
 * body: 0040aac8-0040ab02
 */

void FUN_0040aac8(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined *local_c;
  undefined1 local_8;
  
  pbVar1 = FUN_00404338(param_1);
  uVar2 = FUN_0040f090(pbVar1,(float10 *)local_14,'\x01');
  if ((char)uVar2 == '\0') {
    local_8 = 0xb;
    local_c = param_1;
    FUN_00409148((undefined4 *)PTR_FUN_00524244,&local_c,0);
  }
  return;
}


