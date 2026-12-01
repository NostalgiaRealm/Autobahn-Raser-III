
/* ==== FUN_004abecc @ 004abecc ==== 
 * signature: undefined __register FUN_004abecc(undefined4 param_1, undefined4 param_2, undefined1 * param_3, int param_4)
 * body: 004abecc-004ac0db;004ac0fd-004ac12d
 */

void FUN_004abecc(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_238;
  code *pcStack_234;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  undefined4 *local_214;
  uint *local_210;
  byte local_20c [259];
  byte local_109;
  undefined1 local_108 [255];
  char local_9;
  int *local_8;
  
  pcStack_224 = (code *)&stack0xfffffffc;
  local_210 = (uint *)0x0;
  local_214 = (undefined4 *)0x0;
  pcStack_228 = thunk_FUN_004038d4;
  uStack_22c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_22c;
  do {
    puStack_230 = (undefined1 *)0x4abf00;
    local_8 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',param_3);
    pcStack_234 = thunk_FUN_004036cc;
    uStack_238 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_238;
    puStack_230 = &stack0xfffffffc;
    FUN_004a9530(*(char **)(param_4 + -4),(int *)&local_210);
    FUN_00404088(local_20c,local_210,0xff);
    FUN_004a78b8((int)local_8,local_20c);
    if ((char)local_8[2] == '\0') {
      uVar2 = FUN_004a7c10(*(int *)(*(int *)(*(int *)(param_4 + -8) + 0x10) + 0x134));
      FUN_00409254(uVar2,(int *)&local_214);
      FUN_004040f8((int *)&local_210,(undefined4 *)&DAT_004ac144,local_214);
      FUN_00404088(local_20c,local_210,0xff);
      FUN_004a78b8((int)local_8,local_20c);
    }
    do {
      FUN_004a92f4(*(int **)(*(int *)(param_4 + -8) + 4),(int *)&local_210);
      uVar3 = (int *)(param_4 + -4) == (int *)0x0;
      FUN_00403ec8((int *)(param_4 + -4),(int)local_210);
      FUN_004041bc(*(uint **)(param_4 + -4),(uint *)&DAT_004ac154);
      if ((bool)uVar3) {
LAB_004ac015:
        local_9 = '\x01';
      }
      else {
        FUN_00408e6c(*(byte **)(param_4 + -4),(int *)&local_210);
        FUN_004041bc(local_210,(uint *)&DAT_004ac160);
        if (((bool)uVar3) || (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0'))
        goto LAB_004ac015;
        local_9 = '\0';
      }
      if ((local_9 == '\0') && (*(int *)(param_4 + -4) != 0)) {
        FUN_00404088(local_20c,*(undefined4 **)(param_4 + -4),0xff);
        FUN_004a96f4(local_20c,&local_109,0xff);
        (**(code **)(*(int *)local_8[1] + 8))((int *)local_8[1],local_108,local_109);
      }
    } while (local_9 == '\0');
    FUN_004a7eac(*(int *)(*(int *)(*(int *)(param_4 + -8) + 0x10) + 0x134),local_8);
    do {
      FUN_004a92f4(*(int **)(*(int *)(param_4 + -8) + 4),(int *)&local_210);
      FUN_00403ec8((int *)(param_4 + -4),(int)local_210);
      if (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0') break;
      cVar1 = FUN_004a9414(*(byte **)(param_4 + -4));
    } while (cVar1 == '\0');
    *in_FS_OFFSET = uStack_238;
    param_3 = puStack_230;
    if (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0') {
      *in_FS_OFFSET = uStack_22c;
      pcStack_224 = FUN_004ac135;
      pcStack_228 = (code *)0x4ac12d;
      FUN_00403e54((int *)&local_214,2);
      return;
    }
  } while( true );
}


