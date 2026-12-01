
/* ==== FUN_0040bbb0 @ 0040bbb0 ==== 
 * signature: undefined __register FUN_0040bbb0(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 0040bbb0-0040bc04
 */

void FUN_0040bbb0(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_0040b43c(&DAT_0040bc08,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_0040b43c(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403fc0(param_1,local_104,0);
  return;
}


