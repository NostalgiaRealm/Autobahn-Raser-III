
/* ==== FUN_004d56dc @ 004d56dc ==== 
 * signature: undefined __register FUN_004d56dc(int * param_1)
 * body: 004d56dc-004d5778
 */

void FUN_004d56dc(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  char local_9;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_9 = '\0';
  local_8 = param_1;
  do {
    FUN_004d558c(local_9,9,(undefined4 *)0x0,&local_10);
    if (local_10 == 0) {
LAB_004d571e:
      piVar3 = &local_10;
      FUN_004d558c(local_9,6,(undefined4 *)0x0,piVar3);
    }
    else {
      piVar3 = (int *)0x4d571a;
      cVar1 = FUN_004d5604(local_10);
      if (cVar1 == '\0') goto LAB_004d571e;
    }
    if (local_10 != 0) {
      cVar1 = FUN_004d5604(local_10);
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*local_8 + 0x50))(local_8,local_10,*local_8,piVar3);
        if (iVar2 < 0) {
          (**(code **)(*local_8 + 0x34))(local_8,local_10);
        }
      }
    }
    local_9 = local_9 + '\x01';
    if (local_9 == 'I') {
      *in_FS_OFFSET = uStack_1c;
      pcStack_14 = FUN_004d5780;
      pcStack_18 = (code *)0x4d5778;
      FUN_00403ed8(&local_10);
      return;
    }
  } while( true );
}


