
/* ==== TPicture.vmt_000 @ 0041e8e0 ==== 
 * signature: undefined TPicture.vmt_000(void)
 * body: 0041e8e0-0041e913
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPicture_vmt_000(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00403164(param_2);
  uVar2 = FUN_00403398((int *)param_1[1],iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_1[1]);
    return;
  }
  TPersistent_vmt_000(param_1,param_2);
  return;
}


