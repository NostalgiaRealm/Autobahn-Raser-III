
/* ==== TfrmOnlineUpdate.FormExitPage @ 00500640 ==== 
 * signature: undefined TfrmOnlineUpdate.FormExitPage(void)
 * body: 00500640-00500831
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_FormExitPage
               (int *param_1,undefined4 param_2,int param_3,undefined1 *param_4,char param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar7;
  byte abStack_124 [256];
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  char cStack_11;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffecc;
  uStack_1c = param_2;
  iStack_c = param_3;
  piStack_8 = param_1;
  if (param_5 != '\x01') {
    if (param_3 == param_1[0xcd]) {
      cVar2 = FUN_004ff4b4(param_1);
      if (cVar2 == '\0') {
        FUN_00406310((undefined4 *)&UNK_00500630,(int *)&puStack_20);
        puVar1 = puStack_20;
        puVar7 = (undefined4 *)0x0;
        FUN_00403168(*piStack_8,abStack_124);
        FUN_00404050((int *)&puStack_24,abStack_124);
        uVar4 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',puStack_24,puVar7,puVar1,
                             (undefined4 *)".FormExitPage: ");
        FUN_0040390c(uVar4);
      }
      else if (cVar2 == '\x01') {
        (**(code **)(*(int *)piStack_8[0xcf] + 0x60))((int *)piStack_8[0xcf],0);
        (**(code **)(*(int *)piStack_8[0xd0] + 0x60))((int *)piStack_8[0xd0],0);
      }
      else if (cVar2 == '\x02') {
        (**(code **)(*(int *)piStack_8[0xce] + 0x60))((int *)piStack_8[0xce],0);
      }
      else if (cVar2 == '\x03') {
        FUN_00406310((undefined4 *)FUN_004ff184,(int *)&puStack_20);
        FUN_004cad94((undefined *)puStack_20);
        *param_4 = 0;
      }
      else {
        FUN_00406310((undefined4 *)&UNK_00500638,(int *)&puStack_20);
        puVar1 = puStack_20;
        puVar7 = (undefined4 *)0x0;
        FUN_00403168(*piStack_8,abStack_124);
        FUN_00404050((int *)&puStack_24,abStack_124);
        uVar4 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',puStack_24,puVar7,puVar1,
                             (undefined4 *)".FormExitPage: ");
        FUN_0040390c(uVar4);
      }
    }
    else if (param_3 == param_1[0xcf]) {
      cStack_11 = '\0';
      iVar5 = FUN_004a1660(*(int *)(param_1[0xe4] + 0x208));
      uVar6 = iVar5 - 1;
      if (SBORROW4(iVar5,1)) {
        uVar6 = thunk_FUN_00402890(uVar6);
      }
      if (-1 < (int)uVar6) {
        iStack_18 = uVar6 + 1;
        iStack_10 = 0;
        do {
          iVar5 = FUN_004a1690(*(int *)(piStack_8[0xe4] + 0x208),iStack_10);
          uVar4 = FUN_004a108c(iVar5);
          if ((char)uVar4 != '\0') {
            cStack_11 = '\x01';
            break;
          }
          iStack_10 = iStack_10 + 1;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      if (cStack_11 == '\0') {
        *param_4 = 0;
      }
      else {
        uVar3 = FUN_00500224((int)piStack_8);
        *param_4 = uVar3;
      }
    }
    else if (param_3 == param_1[0xd0]) {
      FUN_00500500(param_1,'\0');
    }
  }
  *in_FS_OFFSET = puVar7;
  FUN_00403e54((int *)&puStack_24,2);
  return;
}


