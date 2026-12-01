
/* ==== FUN_004f0b9c @ 004f0b9c ==== 
 * signature: undefined FUN_004f0b9c(void)
 * body: 004f0b9c-004f0d00
 */

void FUN_004f0b9c(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int *in_FS_OFFSET;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined *puStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piStack_10 = (int *)0x4f0bb9;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_14 = &UNK_004f0d2b;
  iStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_18;
  puStack_1c = (undefined1 *)0x4f0bd2;
  piStack_10 = (int *)&stack0xfffffffc;
  FUN_00403f2c(piStack_c,puStack_8);
  piStack_10 = (int *)0x0;
  puStack_20 = &UNK_004f0d01;
  puStack_24 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_24;
  puStack_28 = (undefined *)0x4f0bf1;
  puStack_1c = &stack0xfffffffc;
  piStack_10 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  puStack_28 = (undefined *)0x4f0c01;
  FUN_0045ef60((int)piStack_10,-0x7ffffffe);
  puStack_28 = (undefined *)0x4f0c11;
  FUN_004041c0((int *)&puStack_14,(undefined4 *)"Software\\Davilex\\",puStack_8);
  puStack_28 = (undefined *)0x4f0c1e;
  cVar1 = FUN_0045f0f8((int)piStack_10,(int)puStack_14,'\0');
  if (cVar1 != '\0') {
    puStack_28 = (undefined *)0x4f0c36;
    FUN_0045f5b8((int)piStack_10,"CurrentVersion",&iStack_18);
    puStack_28 = (undefined *)0x4f0c3e;
    FUN_0045ef14((int)piStack_10);
    puStack_28 = puStack_14;
    puStack_2c = &UNK_004f0d74;
    FUN_00404234((int *)&puStack_24,3);
    FUN_0045f0f8((int)piStack_10,(int)puStack_24,'\0');
    FUN_0045f5b8((int)piStack_10,"CurrentLanguage",(int *)&puStack_20);
    FUN_0045ef14((int)piStack_10);
    FUN_00404234((int *)&puStack_28,5);
    FUN_0045f0f8((int)piStack_10,(int)puStack_28,'\0');
    FUN_0045f5b8((int)piStack_10,"ReleaseVersion",(int *)&puStack_1c);
    FUN_0045ef14((int)piStack_10);
    FUN_004f0a70(puStack_1c,&puStack_2c);
    puStack_1c = puStack_2c;
    puStack_20 = &UNK_004f0db0;
    puStack_24 = &UNK_004f0db0;
    puStack_28 = (undefined *)0x4f0ceb;
    FUN_00404234(piStack_c,5);
  }
  *in_FS_OFFSET = (int)puStack_24;
  puStack_1c = &UNK_004f0d08;
  puStack_20 = (undefined *)0x4f0d00;
  FUN_004031bc(piStack_10);
  return;
}


