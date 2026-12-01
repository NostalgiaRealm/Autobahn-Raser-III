
/* ==== FUN_0048eae0 @ 0048eae0 ==== 
 * signature: undefined __register FUN_0048eae0(int * param_1, int * param_2)
 * body: 0048eae0-0048eb6b
 */

void FUN_0048eae0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00406310(&PTR_DAT_0048ead8,param_2);
  }
  else {
    uVar1 = FUN_00403398(param_1,(int)&DAT_0046f140);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403398(param_1,(int)&DAT_0040833c);
      if ((char)uVar1 == '\0') {
        FUN_00406310(&PTR_DAT_0048ead8,param_2);
      }
      else {
        iVar2 = FUN_004033b0(param_1,(int)&DAT_0040833c);
        FUN_00403ec8(param_2,*(int *)(iVar2 + 4));
      }
    }
    else {
      iVar2 = FUN_004033b0(param_1,(int)&DAT_0046f140);
      FUN_00403ec8(param_2,*(int *)(iVar2 + 0x18));
    }
  }
  return;
}


