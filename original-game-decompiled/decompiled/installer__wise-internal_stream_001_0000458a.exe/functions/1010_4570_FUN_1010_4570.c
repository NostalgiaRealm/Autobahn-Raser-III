
/* ==== FUN_1010_4570 @ 1010:4570 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_4570(int param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1010:4570-1010:4605
 */

undefined2 __cdecl16far
FUN_1010_4570(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = LSTRLEN();
  iVar3 = 0;
  do {
    if (*(char *)(param_1 + iVar3) == '\0') {
      return 1;
    }
    uVar2 = FUN_1000_03b0((byte *)CONCAT22(param_2,(byte *)(param_1 + iVar3)),
                          (byte *)CONCAT22(param_4,param_3),iVar1);
    if ((uVar2 == 0) &&
       (((*(char *)(param_1 + iVar3 + -1) == ' ' || (*(char *)(param_1 + iVar3 + -1) == ';')) ||
        (*(char *)(param_1 + iVar3 + -1) == '=')))) {
      if (*(char *)(iVar1 + param_1 + iVar3) == ' ') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == ';') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == '\0') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


