
/* ==== FUN_0040b788 @ 0040b788 ==== 
 * signature: undefined __register FUN_0040b788(int param_1, int * param_2, uint param_3)
 * body: 0040b788-0040b7e5
 */

void FUN_0040b788(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_0040b7e8(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_0040b6b4(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_0040b6b4(param_1,&local_c,4);
  }
  else {
    FUN_0040b660();
  }
  FUN_004033bc(param_2,(undefined4 *)0x0,local_c);
  FUN_0040b6b4(param_1,(undefined4 *)*param_2,local_c);
  return;
}


