
/* ==== FUN_0040c37c @ 0040c37c ==== 
 * signature: undefined FUN_0040c37c(void)
 * body: 0040c37c-0040c3c3
 */

undefined4 FUN_0040c37c(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iVar3 = 1;
  iStack_8 = param_3;
  do {
    uVar1 = FUN_00402f44(param_4,&iStack_8);
    *(undefined4 *)(iVar3 * 4 + 0x50b5d8) = uVar1;
    if (iStack_8 != 0) {
      *(undefined4 *)(iVar3 * 4 + 0x50b5d8) = 0;
    }
    iVar2 = FUN_00409b04((char *)param_4);
    param_4 = param_4 + iVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (*param_4 != 0);
  return 0;
}


