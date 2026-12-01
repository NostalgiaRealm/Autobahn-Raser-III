
/* ==== FUN_0040b6cc @ 0040b6cc ==== 
 * signature: undefined __register FUN_0040b6cc(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 0040b6cc-0040b720
 */

void FUN_0040b6cc(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_0040af98(&DAT_0040b724,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_0040af98(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_00403f14(param_1,local_104,0);
  return;
}


