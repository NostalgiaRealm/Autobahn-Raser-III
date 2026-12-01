
/* ==== FUN_00472320 @ 00472320 ==== 
 * signature: undefined __fastcall FUN_00472320(int param_1)
 * body: 00472320-0047239c
 */

void __fastcall FUN_00472320(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))();
  iVar3 = 0x32;
  iVar4 = iVar1;
  do {
    iVar4 = iVar4 + -1;
    if ((iVar4 < 0) || (iVar1 <= iVar4)) break;
    iVar2 = iVar4;
    if (0 < iVar4) {
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_004dc330(1,10,iVar3,(byte *)s_COM_>_s_005fe4ac);
    iVar3 = iVar3 + -0x10;
  } while (2 < iVar3);
  FUN_004dc330(1,10,0x46,(byte *)s_COM_>_s_005fe4b4);
  return;
}


