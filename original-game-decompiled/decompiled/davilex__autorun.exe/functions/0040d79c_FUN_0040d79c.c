
/* ==== FUN_0040d79c @ 0040d79c ==== 
 * signature: undefined __register FUN_0040d79c(int param_1, int * param_2, uint param_3)
 * body: 0040d79c-0040d7f9
 */

void FUN_0040d79c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_0040d7fc(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_0040d68c(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_0040d68c(param_1,&local_c,4);
  }
  else {
    FUN_0040d5fc();
  }
  FUN_0040343c(param_2,(undefined4 *)0x0,local_c);
  FUN_0040d68c(param_1,(undefined4 *)*param_2,local_c);
  return;
}


