
/* ==== FUN_00512428 @ 00512428 ==== 
 * signature: undefined FUN_00512428(void)
 * body: 00512428-0051257a;005125c3-005125e8
 */

void FUN_00512428(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *unaff_EDI;
  int *in_FS_OFFSET;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  iVar3 = 6;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puStack_20 = &UNK_005125e9;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puStack_28 = (undefined1 *)0x512456;
  FUN_004f07c8(param_2);
  puStack_28 = (undefined1 *)0x512460;
  iVar3 = FUN_004e2e6c();
  puStack_28 = (undefined1 *)0x51246f;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  puStack_2c = &UNK_0051257b;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  iStack_34 = 0x51248d;
  puStack_28 = &stack0xfffffffc;
  FUN_0045ef60((int)piVar2,-0x7ffffffe);
  iStack_34 = 0x51249c;
  FUN_0045f0f8((int)piVar2,0x512600,'\0');
  iStack_34 = 0x5124ac;
  FUN_0045f5b8((int)piVar2,"CurrentLanguage",(int *)&stack0xffffffe8);
  iStack_34 = 0x5124b4;
  FUN_0045ef14((int)piVar2);
  iStack_34 = 0x5124c4;
  FUN_004041c0((int *)&puStack_1c,(undefined4 *)"Software\\Davilex\\Shared\\",unaff_EDI);
  iStack_34 = 0x5124d1;
  FUN_0045f0f8((int)piVar2,(int)puStack_1c,'\0');
  iStack_34 = 0x5124de;
  cVar1 = FUN_0045f8b4((int)piVar2,"URLHelpdesk");
  if (cVar1 == '\0') {
    iStack_34 = 0x51250f;
    FUN_004065fc((undefined4 *)&UNK_00512418,&iStack_24);
    iStack_34 = 0x51251d;
    FUN_004908c8(*(int **)(iVar3 + 0x1c),iStack_24);
  }
  else {
    iStack_34 = 0x5124f2;
    FUN_0045f5b8((int)piVar2,"URLHelpdesk",(int *)&puStack_20);
    iStack_34 = 0x512500;
    FUN_004908c8(*(int **)(iVar3 + 0x1c),puStack_20);
  }
  iStack_34 = 0x51252a;
  cVar1 = FUN_0045f8b4((int)piVar2,"URLSHOP");
  if (cVar1 == '\0') {
    iStack_34 = 0x51255b;
    FUN_004065fc((undefined4 *)&UNK_00512420,(int *)&puStack_2c);
    iStack_34 = 0x512569;
    FUN_004908c8(*(int **)(iVar3 + 0x3c),puStack_2c);
  }
  else {
    iStack_34 = 0x51253e;
    FUN_0045f5b8((int)piVar2,"URLSHOP",(int *)&puStack_28);
    iStack_34 = 0x51254c;
    FUN_004908c8(*(int **)(iVar3 + 0x3c),puStack_28);
  }
  iStack_34 = 0x512571;
  FUN_004031bc(piVar2);
  *in_FS_OFFSET = iStack_30;
  puStack_28 = (undefined1 *)0x5125ce;
  (**(code **)(*param_2 + 0xc))(param_2,iVar3);
  *in_FS_OFFSET = iStack_24;
  puStack_1c = &UNK_005125f0;
  puStack_20 = (undefined *)0x5125e8;
  FUN_00403efc(&iStack_34,8);
  return;
}


