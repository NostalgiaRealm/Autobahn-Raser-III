
/* ==== FUN_004c4724 @ 004c4724 ==== 
 * signature: undefined __register FUN_004c4724(undefined4 param_1, undefined4 param_2, undefined1 * param_3, int param_4)
 * body: 004c4724-004c494b;004c496d-004c499d
 */

void FUN_004c4724(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_248;
  code *pcStack_244;
  undefined1 *puStack_240;
  undefined4 uStack_23c;
  code *pcStack_238;
  code *pcStack_234;
  int local_224;
  uint *local_220;
  int local_21c;
  undefined4 *local_218;
  undefined4 *local_214;
  undefined4 *local_210;
  byte local_20c [259];
  byte local_109;
  undefined1 local_108 [255];
  char local_9;
  int *local_8;
  
  pcStack_234 = (code *)&stack0xfffffffc;
  local_224 = 0;
  local_220 = (uint *)0x0;
  local_21c = 0;
  local_214 = (undefined4 *)0x0;
  local_218 = (undefined4 *)0x0;
  local_210 = (undefined4 *)0x0;
  pcStack_238 = thunk_FUN_0040391c;
  uStack_23c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_23c;
  do {
    puStack_240 = (undefined1 *)0x4c4770;
    local_8 = FUN_004c06d4((int *)&PTR_TPersistent_vmt_000_004bffe8,'\x01',param_3);
    pcStack_244 = thunk_FUN_00403668;
    uStack_248 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_248;
    puStack_240 = &stack0xfffffffc;
    FUN_004c1d14(*(char **)(param_4 + -4),(int *)&local_210);
    FUN_00404150(local_20c,local_210,0xff);
    FUN_004c0764((int)local_8,local_20c);
    if ((char)local_8[2] == '\0') {
      uVar2 = FUN_004c0aec(*(int *)(*(int *)(*(int *)(param_4 + -8) + 0x10) + 0x134));
      FUN_00409674(uVar2,(int *)&local_218);
      FUN_004041c0((int *)&local_214,(undefined4 *)&DAT_004c49b4,local_218);
      FUN_00404150(local_20c,local_214,0xff);
      FUN_004c0764((int)local_8,local_20c);
    }
    do {
      FUN_004c1adc(*(int **)(*(int *)(param_4 + -8) + 4),&local_21c);
      uVar3 = (int *)(param_4 + -4) == (int *)0x0;
      FUN_00403f70((int *)(param_4 + -4),local_21c);
      FUN_00404284(*(uint **)(param_4 + -4),(uint *)&DAT_004c49c4);
      if ((bool)uVar3) {
LAB_004c4885:
        local_9 = '\x01';
      }
      else {
        FUN_0040922c(*(byte **)(param_4 + -4),(int *)&local_220);
        FUN_00404284(local_220,(uint *)&DAT_004c49d0);
        if (((bool)uVar3) || (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0'))
        goto LAB_004c4885;
        local_9 = '\0';
      }
      if ((local_9 == '\0') && (*(int *)(param_4 + -4) != 0)) {
        FUN_00404150(local_20c,*(undefined4 **)(param_4 + -4),0xff);
        FUN_004c1ed8(local_20c,&local_109,0xff);
        (**(code **)(*(int *)local_8[1] + 8))((int *)local_8[1],local_108,local_109);
      }
    } while (local_9 == '\0');
    FUN_004c0d98(*(int *)(*(int *)(*(int *)(param_4 + -8) + 0x10) + 0x134),(int)local_8);
    do {
      FUN_004c1adc(*(int **)(*(int *)(param_4 + -8) + 4),&local_224);
      FUN_00403f70((int *)(param_4 + -4),local_224);
      if (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0') break;
      cVar1 = FUN_004c1bfc(*(byte **)(param_4 + -4));
    } while (cVar1 == '\0');
    *in_FS_OFFSET = uStack_248;
    param_3 = puStack_240;
    if (*(char *)(*(int *)(*(int *)(param_4 + -8) + 4) + 0x1e) != '\0') {
      *in_FS_OFFSET = uStack_23c;
      pcStack_234 = FUN_004c49a5;
      pcStack_238 = (code *)0x4c499d;
      FUN_00403efc(&local_224,6);
      return;
    }
  } while( true );
}


