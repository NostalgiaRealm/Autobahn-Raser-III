
/* ==== FUN_005b6c00 @ 005b6c00 ==== 
 * signature: uint __thiscall FUN_005b6c00(void * this, undefined4 * param_1, undefined4 * param_2, byte * param_3, int param_4)
 * body: 005b6c00-005b6c3b
 */

uint __thiscall
FUN_005b6c00(void *this,undefined4 *param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ushort local_10 [6];
  
  uVar1 = FUN_005b672f(this,local_10,param_2,param_3,param_4,0,0,0);
  iVar2 = FUN_005b6024(local_10,param_1);
  if (iVar2 == 1) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}


