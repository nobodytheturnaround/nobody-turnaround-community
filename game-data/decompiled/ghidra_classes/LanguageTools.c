// ==== LanguageTools$$get_Inst @ 1808edc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LanguageTools_o * LanguageTools__get_Inst(MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  LanguageTools_o *pLVar3;
  System_Diagnostics_Stopwatch_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d38 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e2a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d38 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (LanguageTools_TypeInfo->static_fields->_inst != (LanguageTools_o *)0x0) {
LAB_1808eddf9:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    return LanguageTools_TypeInfo->static_fields->_inst;
  }
  pLVar3 = (LanguageTools_o *)FUN_18011e230();
  if (DAT_1826c4d33 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d33 = '\x01';
  }
  pSVar4 = (System_Diagnostics_Stopwatch_o *)FUN_18011e230(System_Diagnostics_Stopwatch_TypeInfo);
  (pLVar3->fields).stopwatch = pSVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (pLVar3->fields).LanguageConfigDic = (pFVar2->fields).LanguageConfigDic;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (pLVar3->fields).DialogLanguageConfigDic = (pFVar2->fields).DialogLanguageConfigDic;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LanguageTools_TypeInfo);
      }
      LanguageTools_TypeInfo->static_fields->_inst = pLVar3;
      goto LAB_1808eddf9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LanguageTools$$.ctor @ 1808ede40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageTools___ctor(LanguageTools_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Diagnostics_Stopwatch_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d33 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d33 = '\x01';
  }
  pSVar3 = (System_Diagnostics_Stopwatch_o *)FUN_18011e230(System_Diagnostics_Stopwatch_TypeInfo);
  (__this->fields).stopwatch = pSVar3;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (__this->fields).LanguageConfigDic = (pFVar2->fields).LanguageConfigDic;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields).DialogLanguageConfigDic = (pFVar2->fields).DialogLanguageConfigDic;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LanguageTools$$GetDialogLanguage @ 1808edf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LanguageTools__GetDialogLanguage(LanguageTools_o *__this,System_String_o *str,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *pSVar2;
  undefined8 *puVar3;
  System_String_o *pSVar4;
  int iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d8e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d8e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
LAB_1808ee02f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).CurLanguage != 1) {
    pSVar2 = (__this->fields).DialogLanguageConfigDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *)0x0)
    goto LAB_1808ee02f;
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar3)(pSVar2,str,puVar3);
    if (-1 < iVar5) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808ee02f;
      if ((pFVar1->fields).CurLanguage == 2) {
        pSVar2 = (__this->fields).DialogLanguageConfigDic;
        if ((pSVar2 == (System_Collections_Generic_Dictionary_string__DialogLanguageConfig__o *)0x0)
           || (lVar6 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (pSVar2,str,
                                  Method_System_Collections_Generic_Dictionary<string,_DialogLanguageConfig>_get_Item__
                                 ), lVar6 == 0)) goto LAB_1808ee02f;
        pSVar4 = *(System_String_o **)(lVar6 + 0x18);
        if ((pSVar4 != (System_String_o *)0x0) && ((pSVar4->fields).m_stringLength != 0)) {
          return pSVar4;
        }
      }
    }
  }
  return str;
}


// ==== LanguageTools$$GetLanguage @ 1808ee040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LanguageTools__GetLanguage(LanguageTools_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar4;
  undefined8 *puVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  System_String_o *pSVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4db7 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e28c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db7 = '\x01';
  }
  if (pars == (System_Object_array *)0x0) goto LAB_1808ee309;
  if ((int)pars->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar10 = (System_String_o *)pars->m_Items[0];
  if (pSVar10 != (System_String_o *)0x0) {
    pSVar13 = (System_String_o *)0x0;
    if (pSVar10->klass == string_TypeInfo) {
      pSVar13 = pSVar10;
    }
    if ((pSVar13 != (System_String_o *)0x0) && ((pSVar13->fields).m_stringLength != 0)) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        iVar8 = (pFVar3->fields).CurLanguage;
        if ((iVar8 != 1) && (iVar8 == 2)) {
          pSVar4 = (__this->fields).LanguageConfigDic;
          if (pSVar4 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
          goto LAB_1808ee309;
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar8 = (*(code *)*puVar5)(pSVar4,pSVar13,puVar5);
          if (-1 < iVar8) {
            pSVar4 = (__this->fields).LanguageConfigDic;
            if ((pSVar4 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
               || (lVar9 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar4,pSVar13,
                                      Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                                     ), lVar9 == 0)) goto LAB_1808ee309;
            pSVar10 = *(System_String_o **)(lVar9 + 0x18);
            if ((pSVar10 != (System_String_o *)0x0) && ((pSVar10->fields).m_stringLength != 0)) {
              pSVar13 = pSVar10;
            }
          }
        }
        if ((int)pars->max_length + -1 < 1) {
          return pSVar13;
        }
        lVar9 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (lVar9,Method_System_Collections_Generic_List<object>__ctor__);
        for (uVar12 = 1; uVar1 = (uint)pars->max_length, (int)uVar12 < (int)uVar1;
            uVar12 = uVar12 + 1) {
          if (uVar1 <= uVar12) {
            uVar11 = FUN_180115770(uVar12);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pIVar6 = pars->m_Items[(int)uVar12];
          if (lVar9 == 0) goto LAB_1808ee309;
          lVar7 = *(longlong *)(lVar9 + 0x10);
          if (lVar7 == 0) goto LAB_1808ee309;
          if (*(int *)(lVar9 + 0x18) == *(int *)(lVar7 + 0x18)) {
            puVar5 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<object>_Add__ + 0x18)
                        + 0xc0) + 0x60);
            (*(code *)*puVar5)(lVar9,*(int *)(lVar9 + 0x18) + 1,puVar5);
          }
          lVar7 = *(longlong *)(lVar9 + 0x10);
          uVar1 = *(uint *)(lVar9 + 0x18);
          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
          if (lVar7 == 0) goto LAB_1808ee309;
          if (*(uint *)(lVar7 + 0x18) <= uVar1) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          *(Il2CppObject **)(lVar7 + 0x20 + (longlong)(int)uVar1 * 8) = pIVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        }
        if (lVar9 != 0) {
          uVar2 = *(undefined4 *)(lVar9 + 0x18);
          lVar7 = *(longlong *)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<object>_ToArray__ + 0x18)
                     + 0xc0) + 8);
          if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
            FUN_180114120(lVar7);
          }
          uVar11 = FUN_18010dcc0(lVar7,uVar2);
          System_Array__Copy(*(undefined8 *)(lVar9 + 0x10),0,uVar11,0,*(undefined4 *)(lVar9 + 0x18),
                             0);
          pSVar10 = (System_String_o *)System_String__Format(pSVar13,uVar11,0);
          return pSVar10;
        }
      }
LAB_1808ee309:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return string_TypeInfo->static_fields->Empty;
}


// ==== LanguageTools$$GetUIText @ 1808ee330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LanguageTools__GetUIText(LanguageTools_o *__this,System_String_o *str,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  System_String_o *pSVar4;
  int iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d37 = '\x01';
  }
  pSVar1 = (__this->fields).LanguageConfigDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar2)(pSVar1,str,puVar2);
    if (iVar5 < 0) {
      return str;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      iVar5 = (pFVar3->fields).CurLanguage;
      if (iVar5 == 1) {
        return str;
      }
      if (iVar5 != 2) {
        return str;
      }
      pSVar1 = (__this->fields).LanguageConfigDic;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) &&
         (lVar6 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (pSVar1,str,
                             Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                            ), lVar6 != 0)) {
        pSVar4 = *(System_String_o **)(lVar6 + 0x18);
        if (pSVar4 == (System_String_o *)0x0) {
          return str;
        }
        if ((pSVar4->fields).m_stringLength == 0) {
          return str;
        }
        return pSVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


