
/* ==== FUN_00408a04 @ 00408a04 ==== 
 * signature: undefined FUN_00408a04(void)
 * body: 00408a04-00408a4b
 */

undefined4 FUN_00408a04(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iVar3 = 1;
  iStack_8 = param_3;
  do {
    uVar1 = FUN_00402750(param_4,&iStack_8);
    *(undefined4 *)(iVar3 * 4 + 0x4115cc) = uVar1;
    if (iStack_8 != 0) {
      *(undefined4 *)(iVar3 * 4 + 0x4115cc) = 0;
    }
    iVar2 = FUN_0040674c((char *)param_4);
    param_4 = param_4 + iVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (*param_4 != 0);
  return 0;
}


