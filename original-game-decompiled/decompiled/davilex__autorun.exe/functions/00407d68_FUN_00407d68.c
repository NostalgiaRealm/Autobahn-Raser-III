
/* ==== FUN_00407d68 @ 00407d68 ==== 
 * signature: undefined __register FUN_00407d68(int * param_1, byte * param_2, undefined1 * param_3)
 * body: 00407d68-00407dbc
 */

void FUN_00407d68(int *param_1,byte *param_2,undefined1 *param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_00407634(&DAT_00407dc0,0,param_3,&stack0xfffffffc);
  }
  else {
    FUN_00407634(param_2,param_2,param_3,&stack0xfffffffc);
  }
  FUN_0040343c(param_1,local_104,0);
  return;
}


