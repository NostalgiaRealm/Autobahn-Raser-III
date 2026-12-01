
/* ==== FUN_0040b74c @ 0040b74c ==== 
 * signature: undefined __register FUN_0040b74c(int param_1, int * param_2, uint param_3)
 * body: 0040b74c-0040b787
 */

void FUN_0040b74c(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0040b6b4(param_1,&local_c,1);
  FUN_004033bc(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_0040367c(param_2);
  FUN_0040b6b4(param_1,puVar1,local_c & 0xff);
  return;
}


