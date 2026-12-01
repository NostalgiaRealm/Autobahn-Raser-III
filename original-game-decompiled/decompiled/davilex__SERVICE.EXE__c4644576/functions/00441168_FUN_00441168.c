
/* ==== FUN_00441168 @ 00441168 ==== 
 * signature: undefined __register FUN_00441168(int param_1)
 * body: 00441168-004411d6
 */

void FUN_00441168(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (uVar1 = FUN_00403334(*(int **)(param_1 + 100),(int)&PTR_TPersistent_vmt_000_0043fea0),
     (char)uVar1 != '\0')) {
    FUN_004437e0(param_1,'\0');
    FUN_00443cb0(param_1,'\0');
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_00444728(*(int *)(param_1 + 100));
  }
  FUN_00440990(FUN_0044114c,*(int *)(param_1 + 0x5c),param_1);
  return;
}


