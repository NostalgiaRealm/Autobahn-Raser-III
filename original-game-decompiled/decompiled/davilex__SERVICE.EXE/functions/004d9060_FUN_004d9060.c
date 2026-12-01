
/* ==== FUN_004d9060 @ 004d9060 ==== 
 * signature: undefined FUN_004d9060(void)
 * body: 004d9060-004d91b7
 */

void FUN_004d9060(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  int *in_FS_OFFSET;
  int iStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [3];
  int *piStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  piStack_10 = (int *)0x0;
  aiStack_1c[2] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[0] = 0;
  iStack_20 = 0;
  iStack_24 = 0;
  puStack_28 = (undefined1 *)0x4d907b;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_2c = &UNK_004d91e2;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  piStack_10 = (int *)0x0;
  puStack_38 = &UNK_004d91b8;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  puStack_34 = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  piStack_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  FUN_0045c00c((int)piStack_10,(HKEY)&DAT_80000002);
  FUN_004040f8(aiStack_1c + 2,(undefined4 *)"Software\\Davilex\\",puStack_8);
  cVar1 = FUN_0045c164((int)piStack_10,aiStack_1c[2],'\0');
  if (cVar1 != '\0') {
    FUN_0045c544((int)piStack_10,"CurrentVersion",aiStack_1c + 1);
    FUN_0045bfdc((int)piStack_10);
    FUN_0040416c(&iStack_24,3);
    FUN_0045c164((int)piStack_10,iStack_24,'\0');
    FUN_0045c544((int)piStack_10,"CurrentLanguage",&iStack_20);
    FUN_0045bfdc((int)piStack_10);
    FUN_0040416c(&iStack_24,5);
    FUN_0045c164((int)piStack_10,iStack_24,'\0');
    FUN_0045c544((int)piStack_10,"ReleaseVersion",aiStack_1c);
    FUN_0045bfdc((int)piStack_10);
    FUN_004d8f48(aiStack_1c[0],&iStack_24);
    puStack_34 = (undefined1 *)iStack_24;
    puStack_38 = &UNK_004d9268;
    iStack_3c = iStack_20;
    FUN_0040416c(piStack_c,5);
  }
  *in_FS_OFFSET = iStack_3c;
  puStack_34 = &UNK_004d91bf;
  puStack_38 = (undefined *)0x4d91b7;
  FUN_00403220(piStack_10);
  return;
}


