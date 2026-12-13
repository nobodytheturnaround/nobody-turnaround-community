// ==== DialogConf$$GetNameList @ 1803d1380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
DialogConf__GetNameList(DialogConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogModel__o *pSVar1;
  longlong lVar2;
  char cVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c2f5f == '\0') {
    local_50 = (System_Collections_Generic_List_DialogModel__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19934 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5f = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<string>__ctor__);
  pSVar1 = (__this->fields).DialogModels;
  if (pSVar1 == (System_Collections_Generic_List_DialogModel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar1->fields)._size) {
    uStack_2c = (pSVar1->fields)._version;
    lStack_48 = (ulonglong)uStack_2c << 0x20;
    local_40 = 0;
    local_50._0_4_ = SUB84(pSVar1,0);
    local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_38 = (undefined4)local_50;
    uStack_34 = local_50._4_4_;
    uStack_30 = 0;
    local_28 = 0;
    local_50 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_38,
                                 Method_System_Collections_Generic_List_Enumerator<DialogModel>_MoveNext__
                                ), cVar3 != '\0') {
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar2 = *(longlong *)(local_28 + 0x10);
      if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
        if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar3 = System_Collections_Generic_List<Node>__Contains
                          (pSVar4,lVar2,Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar3 == '\0') {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar4,lVar2,Method_System_Collections_Generic_List<string>_Add__);
        }
      }
    }
  }
  return pSVar4;
}


// ==== DialogConf$$LoadJsonData @ 1803d1500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_ContentInfo__o *
DialogConf__LoadJsonData(DialogConf_o *__this,System_String_o *languagePath,MethodInfo *method)

{
  System_Collections_Generic_List_ContentInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1993c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f52 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ContentInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<ContentInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ContentInfo>__ctor__);
  return pSVar1;
}


// ==== DialogConf$$.ctor @ 1803d1590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogConf___ctor(DialogConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogJsonInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1d = '\x01';
  }
  (__this->fields).isAllowQuit = true;
  pSVar1 = (System_Collections_Generic_List_DialogJsonInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<DialogJsonInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<DialogJsonInfo>__ctor__);
  (__this->fields).dialogcontenjsonlist = pSVar1;
  UnityEngine_ScriptableObject___ctor(__this,0);
  return;
}


