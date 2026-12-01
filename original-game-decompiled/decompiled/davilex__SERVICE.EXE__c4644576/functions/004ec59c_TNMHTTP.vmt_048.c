
/* ==== TNMHTTP.vmt_048 @ 004ec59c ==== 
 * signature: undefined TNMHTTP.vmt_048(void)
 * body: 004ec59c-004ec805
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_048(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  byte **ppbVar6;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *pbStack_10;
  byte *pbStack_c;
  uint *puStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pbStack_c = (byte *)0x0;
  pbStack_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x102c0) == 0) {
    piVar2 = FUN_0040cdec((int *)&DAT_00408660,'\x01',(undefined4 *)"Empty URL");
    FUN_00403954(piVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  if (*(int *)(param_1 + 0x100ac) == 0) {
    *(undefined4 *)(param_1 + 0x100ac) = 0x50;
  }
  iVar3 = FUN_00404460("//",*(char **)(param_1 + 0x102c0));
  if (iVar3 == 0) {
    iVar3 = FUN_00404460("/",*(char **)(param_1 + 0x102c0));
    if (iVar3 == 0) {
      FUN_00403ed8((int *)(param_1 + 0x102a0));
    }
    else {
      piVar2 = (int *)(param_1 + 0x102a0);
      iVar3 = FUN_00404460("/",*(char **)(param_1 + 0x102c0));
      FUN_0040437c(*(int *)(param_1 + 0x102c0),iVar3,0x100,piVar2);
    }
  }
  else {
    piVar2 = (int *)(param_1 + 0x102a0);
    iVar3 = FUN_004ea650(*(int *)(param_1 + 0x102c0),'/',3);
    FUN_0040437c(*(int *)(param_1 + 0x102c0),iVar3,0x100,piVar2);
  }
  ppbVar6 = (byte **)0x4ec684;
  iVar3 = FUN_00404460(":",*(char **)(param_1 + 0x102c0));
  uVar5 = iVar3 == 0;
  if (!(bool)uVar5) {
    ppbVar6 = &pbStack_c;
    FUN_004ea564(*(uint *)(param_1 + 0x102c0),':',1,(int *)ppbVar6);
    FUN_00409268(pbStack_c,(int *)&puStack_8);
    FUN_00404284(puStack_8,(uint *)"gopher");
    if ((bool)uVar5) {
      *(undefined4 *)(param_1 + 0x100ac) = 0x46;
    }
    else {
      FUN_00404284(puStack_8,(uint *)&DAT_004ec864);
      if ((bool)uVar5) {
        *(undefined4 *)(param_1 + 0x100ac) = 0x15;
      }
      else {
        FUN_00404284(puStack_8,(uint *)"https");
        if ((bool)uVar5) {
          piVar2 = FUN_0040cdec((int *)&DAT_00408660,'\x01',
                                (undefined4 *)"HTTP Secure Socket is not supported");
          FUN_00403954(piVar2);
        }
        else {
          *(undefined4 *)(param_1 + 0x100ac) = 0x50;
        }
      }
    }
  }
  iVar3 = FUN_00404460("//",*(char **)(param_1 + 0x102c0));
  if (iVar3 == 0) {
    if (**(char **)(param_1 + 0x102c0) == '/') {
      FUN_00403ed8((int *)&puStack_8);
    }
    else {
      FUN_004ea564(*(uint *)(param_1 + 0x102c0),'/',1,(int *)&puStack_8);
    }
  }
  else {
    FUN_004ea564(*(uint *)(param_1 + 0x102c0),'/',3,(int *)&puStack_8);
  }
  iVar3 = FUN_00404460(":",(char *)puStack_8);
  if (0 < iVar3) {
    FUN_004ea564((uint)puStack_8,':',2,(int *)&pbStack_10);
    uVar4 = FUN_00409714(pbStack_10);
    *(undefined4 *)(param_1 + 0x100ac) = uVar4;
    FUN_004043bc((int *)&puStack_8,iVar3,0xff);
  }
  if (puStack_8 != (uint *)0x0) {
    FUN_00403f2c((int *)(param_1 + 0x1026c),puStack_8);
  }
  if (*(int *)(param_1 + 0x102a0) == 0) {
    FUN_00403f2c((int *)(param_1 + 0x102a0),(undefined4 *)&DAT_004ec83c);
    FUN_0040417c((int *)(param_1 + 0x102c0),(undefined4 *)&DAT_004ec83c);
  }
  *in_FS_OFFSET = ppbVar6;
  pcStack_20 = FUN_004ec80d;
  uStack_24 = 0x4ec805;
  FUN_00403efc((int *)&pbStack_10,3);
  return;
}


