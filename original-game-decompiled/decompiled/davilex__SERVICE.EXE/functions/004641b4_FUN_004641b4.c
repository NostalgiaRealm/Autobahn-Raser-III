
/* ==== FUN_004641b4 @ 004641b4 ==== 
 * signature: undefined __register FUN_004641b4(int * param_1, undefined4 param_2, char param_3)
 * body: 004641b4-0046424a
 */

void FUN_004641b4(int *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 local_14;
  undefined1 local_10;
  byte *local_c;
  char local_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_5 = param_3;
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    FUN_004642dc(param_1);
  }
  iVar2 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
  if (iVar2 < 0) {
    if (local_5 != '\0') {
      iVar2 = param_1[0xb];
      FUN_00406310((undefined4 *)PTR_PTR_0050a95c,(int *)&local_c);
      local_10 = 0xb;
      local_14 = param_2;
      FUN_00463368(local_c,&local_14,0,iVar2);
    }
  }
  else {
    (**(code **)(*param_1 + 0x18))(param_1,iVar2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00464252;
  pcStack_24 = (code *)0x46424a;
  FUN_00403e30((int *)&local_c);
  return;
}


