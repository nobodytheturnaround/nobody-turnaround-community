// ==== MainTaskShowDetail$$Start @ 18084df00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__Start(MainTaskShowDetail_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar8;
  uint uVar9;
  
  uVar9 = 0;
  if (DAT_1826c49eb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31670 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49eb = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).signaltasklist,
     pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
    if (0 < (pSVar4->fields)._size) {
      lVar7 = 0x20;
      while( true ) {
        uVar1 = (pSVar4->fields)._size;
        if ((int)uVar1 <= (int)uVar9) {
          return;
        }
        if (uVar1 <= uVar9) break;
        MainTaskShowDetail__NoticeAddMainTask
                  (__this,*(System_String_o **)
                           ((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20),
                   (MethodInfo *)0x0);
        uVar9 = uVar9 + 1;
        lVar7 = lVar7 + 8;
      }
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar5 = (__this->fields).mainTaskParent;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cabe8 = pcVar6;
      }
      lVar7 = (*DAT_1826cabe8)(pUVar5);
      if (lVar7 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
        Extension__SetVisable(obj,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$OnEnable @ 18084e0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__OnEnable(MainTaskShowDetail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f6 = '\x01';
  }
  pSVar1 = (__this->fields).taskshowDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
    pUVar2 = (__this->fields).taskparent;
    if ((pSVar1->fields).count - (pSVar1->fields).freeCount < 1) {
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x00018084e1a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,0);
          return;
        }
      }
    }
    else if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x00018084e20c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$NoticeAddMainTask @ 18084e280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeAddMainTask
               (MainTaskShowDetail_o *__this,System_String_o *taskid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_TaskManager_o *pFVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  briefQuestConfig_o *pbVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  bool isShow;
  float fVar19;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4a34 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3163c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a34 = '\x01';
  }
  lVar7 = FUN_18011e230(MainTaskShowDetail_<>c__DisplayClass10_0_TypeInfo);
  if (lVar7 != 0) {
    *(System_String_o **)(lVar7 + 0x10) = taskid;
    pSVar1 = (__this->fields).maintaskshowDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
      iVar6 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<string,_GameObject>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))(pSVar1,taskid);
      if (-1 < iVar6) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0))
      {
        pbVar8 = FrameWork_DataManager__GetQuestConfig
                           (__this_00,*(System_String_o **)(lVar7 + 0x10),(MethodInfo *)0x0);
        if (pbVar8 == (briefQuestConfig_o *)0x0) {
          return;
        }
        pSVar16 = (pbVar8->fields).tag;
        if (pSVar16 == (System_String_o *)0x0) {
          return;
        }
        if ((pSVar16->fields).m_stringLength == 0) {
          return;
        }
        pUVar12 = (__this->fields).mainTaskPrefab;
        pUVar3 = (__this->fields).mainTaskParent;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar9 = UnityEngine_Object__Instantiate<object>
                          (pUVar12,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar9 != 0) {
          UnityEngine_GameObject__SetActive(lVar9,1,0);
          lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_GameObject_GetComponent<Button>__);
          if ((lVar10 != 0) && (*(longlong *)(lVar10 + 0xf8) != 0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar10 + 0xf8),0);
            lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar9,Method_UnityEngine_GameObject_GetComponent<Button>__);
            if (lVar10 != 0) {
              lVar10 = *(longlong *)(lVar10 + 0xf8);
              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_MainTaskShowDetail_<>c__DisplayClass10_0_<NoticeAddMainTask>b__0__;
              *(undefined8 *)(lVar11 + 0x10) =
                   *Method_MainTaskShowDetail_<>c__DisplayClass10_0_<NoticeAddMainTask>b__0__;
              *(undefined8 **)(lVar11 + 0x28) = puVar5;
              *(longlong *)(lVar11 + 0x20) = lVar7;
              if (lVar10 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar10,lVar11);
                if ((pbVar8->fields).alertSign == 1) {
                  lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                  if (((lVar10 == 0) ||
                      (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60), lVar10 == 0
                      )) || (lVar10 = UnityEngine_Transform__GetChild(lVar10,0), lVar10 == 0))
                  goto LAB_18084ea2b;
                  isShow = true;
                }
                else {
                  lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                  if (((lVar10 == 0) ||
                      (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60), lVar10 == 0
                      )) || (lVar10 = UnityEngine_Transform__GetChild(lVar10,0), lVar10 == 0))
                  goto LAB_18084ea2b;
                  isShow = false;
                }
                pUVar12 = (UnityEngine_GameObject_o *)
                          UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar10,0);
                Extension__SetVisable(pUVar12,isShow,(MethodInfo *)0x0);
                lVar10 = 0;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar4 = (pFVar2->fields).m_TaskManager,
                    pFVar4 != (FrameWork_TaskManager_o *)0x0)) &&
                   ((pFVar4->fields).taskdataCheckDic !=
                    (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)) {
                  iVar6 = (*(code *)**(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<string,_TaskData>_ContainsKey__
                                          + 0x18) + 0xc0) + 0x88))();
                  if (-1 < iVar6) {
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar4 = (pFVar2->fields).m_TaskManager,
                        pFVar4 == (FrameWork_TaskManager_o *)0x0)) ||
                       ((pFVar4->fields).taskdataCheckDic ==
                        (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0))
                    goto LAB_18084ea2b;
                    lVar10 = System_Collections_Generic_Dictionary<object,_object>__get_Item();
                  }
                  if ((pbVar8->fields).taskValue == 0) {
                    lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                    if ((lVar10 == 0) ||
                       (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60),
                       lVar10 == 0)) goto LAB_18084ea2b;
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pSVar16 = (pbVar8->fields).tag;
                    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18084ea2b;
                    if ((pSVar16 != (System_String_o *)0x0) &&
                       (lVar10 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
                       lVar10 == 0)) {
                      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18084ea2b;
                    pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                  }
                  else {
                    if ((pbVar8->fields).taskType - 0x66U < 2) {
                      uVar18 = STR_0_00_270e448;
                      if (lVar10 != 0) {
                        fVar19 = *(float *)(lVar10 + 0x20);
                        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        Tools__FloatToN2(fVar19,(MethodInfo *)0x0);
                        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar18 = System_Number__FormatSingle();
                      }
                      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                      if ((lVar10 == 0) ||
                         (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60),
                         lVar10 == 0)) goto LAB_18084ea2b;
                      plVar13 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar10,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pSVar16 = (pbVar8->fields).tag;
                      if (pSVar15 == (System_Object_array *)0x0) goto LAB_18084ea2b;
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar10 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar10 == 0)) {
                        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18084ea2b;
                      pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                      iVar6 = (pbVar8->fields).taskValue;
                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      local_res10[0] = Tools__FloatToN2((float)iVar6,(MethodInfo *)0x0);
                      uVar17 = FUN_18011de60(float_TypeInfo,local_res10);
                    }
                    else {
                      fVar19 = 0.0;
                      if (lVar10 != 0) {
                        fVar19 = *(float *)(lVar10 + 0x24);
                      }
                      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                      if ((lVar10 == 0) ||
                         (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60),
                         lVar10 == 0)) goto LAB_18084ea2b;
                      plVar13 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar10,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pSVar16 = (pbVar8->fields).tag;
                      if (pSVar15 == (System_Object_array *)0x0) goto LAB_18084ea2b;
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar10 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar10 == 0)) {
                        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18084ea2b;
                      pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                      local_res10[0] = fVar19;
                      uVar18 = FUN_18011de60(int_TypeInfo,local_res10);
                      local_res10[0] = (float)(pbVar8->fields).taskValue;
                      uVar17 = FUN_18011de60(int_TypeInfo,local_res10);
                    }
                    pSVar16 = (System_String_o *)
                              System_String__Format
                                        (STR__0___1___2___270e758,pSVar16,uVar18,uVar17,0);
                  }
                  if (plVar13 != (longlong *)0x0) {
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,pSVar16,*(undefined8 *)(*plVar13 + 0x5e8));
                    pSVar1 = (__this->fields).maintaskshowDic;
                    if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0
                       ) {
                      puVar5 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<string,_GameObject>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar5)(pSVar1,*(undefined8 *)(lVar7 + 0x10),lVar9,2,puVar5);
                      pUVar3 = (__this->fields).mainTaskParent;
                      if ((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                         (lVar7 = UnityEngine_Transform__GetParent(pUVar3,0), lVar7 != 0)) {
                        pUVar12 = (UnityEngine_GameObject_o *)
                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                            (lVar7,0);
                        Extension__SetVisable(pUVar12,true,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18084ea2b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$NoticeRemoveMainTask @ 18084ea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeRemoveMainTask
               (MainTaskShowDetail_o *__this,System_String_o *taskid,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar1;
  undefined8 *puVar2;
  UnityEngine_Transform_o *pUVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *obj;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3164c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b3 = '\x01';
  }
  pSVar1 = (__this->fields).maintaskshowDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_GameObject>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar2)(pSVar1,taskid,puVar2);
    if (iVar4 < 0) {
      return;
    }
    pSVar1 = (__this->fields).maintaskshowDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
      uVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (pSVar1,taskid,
                         Method_System_Collections_Generic_Dictionary<string,_GameObject>_get_Item__
                        );
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar5,0);
      if ((__this->fields).maintaskshowDic !=
          (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
        System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                  ();
        pSVar1 = (__this->fields).maintaskshowDic;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
          if (0 < (pSVar1->fields).count - (pSVar1->fields).freeCount) {
            return;
          }
          pUVar3 = (__this->fields).mainTaskParent;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar6 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cabe8 = pcVar6;
            }
            lVar7 = (*DAT_1826cabe8)(pUVar3);
            if (lVar7 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
              Extension__SetVisable(obj,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$NoticeAddTaskWithOutReward @ 18084ec70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeAddTaskWithOutReward
               (MainTaskShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  MainTaskShowDetail__NoticeAddTaskShow(__this,pars,(MethodInfo *)0x0);
  return;
}


// ==== MainTaskShowDetail$$NoticeUpdateTaskProgress @ 18084ec80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeUpdateTaskProgress
               (MainTaskShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  Il2CppObject *pIVar3;
  int iVar4;
  briefQuestConfig_o *pbVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  System_String_o *taskid;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c49c8 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3165c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c8 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar10 = (System_String_o *)pars->m_Items[0];
    taskid = (System_String_o *)0x0;
    if (pSVar10 != (System_String_o *)0x0) {
      if ((Il2CppClass *)pSVar10->klass == (Il2CppClass *)string_TypeInfo) {
        taskid = pSVar10;
      }
      if (taskid == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    pSVar1 = (__this->fields).taskshowDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
      iVar4 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<string,_GameObject>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))(pSVar1,taskid);
      if (iVar4 < 0) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0))
         && (pbVar5 = FrameWork_DataManager__GetQuestConfig(__this_00,taskid,(MethodInfo *)0x0),
            pbVar5 != (briefQuestConfig_o *)0x0)) {
        pSVar1 = (__this->fields).taskshowDic;
        if ((pbVar5->fields).taskType - 0x66U < 2) {
          if ((pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) &&
             (lVar6 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar1,taskid)
             , lVar6 != 0)) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar6 = (*DAT_1826cbf40)(lVar6);
            if ((lVar6 != 0) &&
               (lVar6 = UnityEngine_Transform__Find(lVar6,STR_bg_Text_26e2b60), lVar6 != 0)) {
              plVar7 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar10 = (pbVar5->fields).tag;
              if (pSVar9 != (System_Object_array *)0x0) {
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(pSVar10,(((pSVar9->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = (Il2CppObject *)pSVar10;
                if (pLVar8 != (LanguageTools_o *)0x0) {
                  pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
                  if ((uint)pars->max_length < 2) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pIVar3 = pars->m_Items[1];
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if (pIVar3 != (Il2CppObject *)0x0) {
                    if ((pIVar3->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bf90(pIVar3);
                    }
                    local_res10[0] = Tools__FloatToN2(*(float *)&pIVar3[1].klass,(MethodInfo *)0x0);
                    uVar12 = FUN_18011de60(float_TypeInfo);
                    local_res10[0] =
                         Tools__FloatToN2((float)(pbVar5->fields).taskValue,(MethodInfo *)0x0);
                    uVar14 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = STR__0___1___2___270e758;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181695030(&local_68,pSVar10,uVar12,uVar14);
                    local_48 = local_68;
                    uStack_40 = uStack_60;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                    if (plVar7 != (longlong *)0x0) {
                      lVar6 = *plVar7;
                      uVar12 = *(undefined8 *)(lVar6 + 0x5e8);
                      goto LAB_18084ef44;
                    }
                  }
                }
              }
            }
          }
        }
        else if ((((pSVar1 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) &&
                  (lVar6 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar1,taskid), lVar6 != 0)) &&
                 (lVar6 = UnityEngine_GameObject__get_transform(lVar6,0), lVar6 != 0)) &&
                (lVar6 = UnityEngine_Transform__Find(lVar6,STR_bg_Text_26e2b60), lVar6 != 0)) {
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar10 = (pbVar5->fields).tag;
          if (pSVar9 != (System_Object_array *)0x0) {
            if ((pSVar10 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar10,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0
               )) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar9->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar9->m_Items[0] = (Il2CppObject *)pSVar10;
            if (pLVar8 != (LanguageTools_o *)0x0) {
              pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
              if ((uint)pars->max_length < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pIVar3 = pars->m_Items[1];
              if (pIVar3 != (Il2CppObject *)0x0) {
                if ((pIVar3->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(pIVar3,int_TypeInfo);
                }
                local_res10[0] = *(float *)&pIVar3[1].klass;
                uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
                local_res10[0] = (float)(pbVar5->fields).taskValue;
                uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
                uVar11 = System_String__Format(STR__0___1___2___270e758,pSVar10,uVar11,uVar12,0);
                if (plVar7 != (longlong *)0x0) {
                  lVar6 = *plVar7;
                  uVar12 = *(undefined8 *)(lVar6 + 0x5e8);
LAB_18084ef44:
                  (**(code **)(lVar6 + 0x5e0))(plVar7,uVar11,uVar12);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$NoticeAddTaskShow @ 18084f230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeAddTaskShow
               (MainTaskShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_TaskManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  briefQuestConfig_o *pbVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  code *pcVar20;
  undefined8 uVar21;
  Il2CppObject *pIVar22;
  float fVar23;
  float local_res10 [4];
  longlong local_res20;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  if (DAT_1826c4a18 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31644 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a18 = '\x01';
  }
  lVar10 = FUN_18011e230(MainTaskShowDetail_<>c__DisplayClass14_0_TypeInfo);
  local_res20 = lVar10;
  if (pars == (System_Object_array *)0x0) goto LAB_18084fb00;
  if ((int)pars->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pIVar2 = pars->m_Items[0];
  if (lVar10 == 0) goto LAB_18084fb00;
  pIVar22 = (Il2CppObject *)0x0;
  if (pIVar2 != (Il2CppObject *)0x0) {
    if (pIVar2->klass == (Il2CppClass *)string_TypeInfo) {
      pIVar22 = pIVar2;
    }
    if (pIVar22 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar2,string_TypeInfo);
    }
  }
  *(Il2CppObject **)(lVar10 + 0x10) = pIVar22;
  if ((__this->fields).taskshowDic ==
      (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) goto LAB_18084fb00;
  iVar9 = (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<string,_GameObject>_ContainsKey__
                          + 0x18) + 0xc0) + 0x88))();
  if (-1 < iVar9) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18084fb00;
  pbVar11 = FrameWork_DataManager__GetQuestConfig
                      (__this_00,*(System_String_o **)(lVar10 + 0x10),(MethodInfo *)0x0);
  if (pbVar11 == (briefQuestConfig_o *)0x0) {
    return;
  }
  pSVar18 = (pbVar11->fields).tag;
  if (pSVar18 == (System_String_o *)0x0) {
    return;
  }
  if ((pSVar18->fields).m_stringLength == 0) {
    return;
  }
  uVar1 = (uint)pars->max_length;
  if ((int)uVar1 < 2) {
LAB_18084f3cf:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18084fb00;
    __this_01 = (pFVar3->fields).m_UIManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar18 = (pbVar11->fields).id;
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_18084fb00;
    if ((pSVar18 != (System_String_o *)0x0) &&
       (lVar13 = FUN_18011e180(pSVar18,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar12->m_Items[0] = (Il2CppObject *)pSVar18;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_18084fb00;
    FrameWork_UIManager__ShowCatchTopUI(__this_01,0x70,true,pSVar12,(MethodInfo *)0x0);
  }
  else {
    if (uVar1 < 2) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pIVar2 = pars->m_Items[1];
    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_18084fb00;
    if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar2);
    }
    if (*(char *)&pIVar2[1].klass == '\0') goto LAB_18084f3cf;
  }
  pUVar4 = (__this->fields).taskdisplay;
  pUVar5 = (__this->fields).taskparent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar13 = UnityEngine_Object__Instantiate<object>
                     (pUVar4,pUVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar13 != 0) {
    UnityEngine_GameObject__SetActive(lVar13,1,0);
    lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if ((lVar14 != 0) && (*(longlong *)(lVar14 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar13,Method_UnityEngine_GameObject_GetComponent<Button>__);
      if (lVar14 != 0) {
        lVar14 = *(longlong *)(lVar14 + 0xf8);
        lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar8 = Method_MainTaskShowDetail_<>c__DisplayClass14_0_<NoticeAddTaskShow>b__0__;
        *(undefined8 *)(lVar15 + 0x10) =
             *Method_MainTaskShowDetail_<>c__DisplayClass14_0_<NoticeAddTaskShow>b__0__;
        *(undefined8 **)(lVar15 + 0x28) = puVar8;
        *(longlong *)(lVar15 + 0x20) = lVar10;
        if (lVar14 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar15,0);
          lVar14 = 0;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar3->fields).m_TaskManager, pFVar6 != (FrameWork_TaskManager_o *)0x0))
             && ((pFVar6->fields).taskdataCheckDic !=
                 (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)) {
            iVar9 = (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<string,_TaskData>_ContainsKey__
                                    + 0x18) + 0xc0) + 0x88))();
            if (-1 < iVar9) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar3->fields).m_TaskManager, pFVar6 == (FrameWork_TaskManager_o *)0x0
                  )) || ((pFVar6->fields).taskdataCheckDic ==
                         (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0))
              goto LAB_18084fb00;
              lVar14 = System_Collections_Generic_Dictionary<object,_object>__get_Item();
            }
            if ((pbVar11->fields).taskValue == 0) {
              lVar14 = UnityEngine_GameObject__get_transform(lVar13,0);
              if ((lVar14 == 0) ||
                 (lVar14 = UnityEngine_Transform__Find(lVar14,STR_bg_Text_26e2b60), lVar14 == 0))
              goto LAB_18084fb00;
              plVar16 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar18 = (pbVar11->fields).tag;
              if (pSVar12 == (System_Object_array *)0x0) goto LAB_18084fb00;
              if ((pSVar18 != (System_String_o *)0x0) &&
                 (lVar14 = FUN_18011e180(pSVar18,(((pSVar12->obj).klass)->_1).element_class),
                 lVar14 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar12->m_Items[0] = (Il2CppObject *)pSVar18;
              if ((pLVar17 == (LanguageTools_o *)0x0) ||
                 (pSVar18 = LanguageTools__GetLanguage(pLVar17,pSVar12,(MethodInfo *)0x0),
                 plVar16 == (longlong *)0x0)) goto LAB_18084fb00;
              (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar18,*(undefined8 *)(*plVar16 + 0x5e8));
            }
            else {
              if ((pbVar11->fields).taskType - 0x66U < 2) {
                uVar21 = STR_0_00_270e448;
                if (lVar14 != 0) {
                  fVar23 = *(float *)(lVar14 + 0x20);
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  Tools__FloatToN2(fVar23,(MethodInfo *)0x0);
                  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar21 = System_Number__FormatSingle();
                }
                lVar10 = UnityEngine_GameObject__get_transform(lVar13,0);
                if ((lVar10 == 0) ||
                   (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60), lVar10 == 0))
                goto LAB_18084fb00;
                plVar16 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar18 = (pbVar11->fields).tag;
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18084fb00;
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar10 = FUN_18011e180(pSVar18,(((pSVar12->obj).klass)->_1).element_class),
                   lVar10 == 0)) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                pSVar12->m_Items[0] = (Il2CppObject *)pSVar18;
                if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_18084fb00;
                pSVar18 = LanguageTools__GetLanguage(pLVar17,pSVar12,(MethodInfo *)0x0);
                iVar9 = (pbVar11->fields).taskValue;
                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_res10[0] = Tools__FloatToN2((float)iVar9,(MethodInfo *)0x0);
                uVar19 = FUN_18011de60(float_TypeInfo,local_res10);
              }
              else {
                fVar23 = 0.0;
                if (lVar14 != 0) {
                  fVar23 = *(float *)(lVar14 + 0x24);
                }
                lVar10 = UnityEngine_GameObject__get_transform(lVar13,0);
                if ((lVar10 == 0) ||
                   (lVar10 = UnityEngine_Transform__Find(lVar10,STR_bg_Text_26e2b60), lVar10 == 0))
                goto LAB_18084fb00;
                plVar16 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar18 = (pbVar11->fields).tag;
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18084fb00;
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar10 = FUN_18011e180(pSVar18,(((pSVar12->obj).klass)->_1).element_class),
                   lVar10 == 0)) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                pSVar12->m_Items[0] = (Il2CppObject *)pSVar18;
                if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_18084fb00;
                pSVar18 = LanguageTools__GetLanguage(pLVar17,pSVar12,(MethodInfo *)0x0);
                local_res10[0] = fVar23;
                uVar21 = FUN_18011de60(int_TypeInfo,local_res10);
                local_res10[0] = (float)(pbVar11->fields).taskValue;
                uVar19 = FUN_18011de60(int_TypeInfo,local_res10);
              }
              uVar21 = System_String__Format(STR__0___1___2___270e758,pSVar18,uVar21,uVar19,0);
              if (plVar16 == (longlong *)0x0) goto LAB_18084fb00;
              (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar21,*(undefined8 *)(*plVar16 + 0x5e8));
              lVar10 = local_res20;
            }
            lVar14 = UnityEngine_GameObject__get_transform(lVar13,0);
            pSVar7 = (__this->fields).taskshowDic;
            if ((pSVar7 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) &&
               (lVar14 != 0)) {
              local_68 = CONCAT44(DAT_182366a24 -
                                  (float)((pSVar7->fields).count - (pSVar7->fields).freeCount) *
                                  DAT_182366688,DAT_182366aa8);
              local_60 = local_60 & 0xffffffff00000000;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar20 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar20 == (code *)0x0) {
                  uVar21 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826ca9c0 = pcVar20;
              }
              (*DAT_1826ca9c0)(lVar14,&local_68);
              pSVar7 = (__this->fields).taskshowDic;
              if (pSVar7 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
                puVar8 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<string,_GameObject>_Add__
                              + 0x18) + 0xc0) + 0x90);
                (*(code *)*puVar8)(pSVar7,*(undefined8 *)(lVar10 + 0x10),lVar13,2,puVar8);
                pSVar7 = (__this->fields).taskshowDic;
                if (pSVar7 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
                  pUVar5 = (__this->fields).taskparent;
                  if ((pSVar7->fields).count - (pSVar7->fields).freeCount < 1) {
                    if ((pUVar5 != (UnityEngine_Transform_o *)0x0) &&
                       (lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                           (pUVar5,0), lVar10 != 0)) {
                      uVar21 = 0;
LAB_18084faba:
                      UnityEngine_GameObject__SetActive(lVar10,uVar21,0);
                      return;
                    }
                  }
                  else if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (pUVar5,0);
                    if (lVar10 != 0) {
                      uVar21 = 1;
                      goto LAB_18084faba;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18084fb00:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$NoticeRemoveTask @ 18084fbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__NoticeRemoveTask
               (MainTaskShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar3;
  undefined8 *puVar4;
  System_Collections_Generic_IEqualityComparer_TKey__o *pSVar5;
  System_Int32_array *pSVar6;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar7;
  UnityEngine_Transform_o *pUVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  code *pcVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  int iVar22;
  Il2CppObject *pIVar23;
  uint local_res10;
  undefined4 local_f8 [4];
  longlong local_e8;
  undefined4 local_e0;
  System_Collections_Generic_Dictionary_string__GameObject__o *local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  uint local_b0;
  undefined8 local_a8;
  Il2CppObject *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  System_Collections_Generic_Dictionary_string__GameObject__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  
  iVar22 = 0;
  if (DAT_1826c49d7 == '\0') {
    local_d8 = (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31654 + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d7 = '\x01';
  }
  local_90 = local_f8;
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pIVar2 = pars->m_Items[0];
    pIVar23 = (Il2CppObject *)0x0;
    if (pIVar2 != (Il2CppObject *)0x0) {
      if (pIVar2->klass == (Il2CppClass *)string_TypeInfo) {
        pIVar23 = pIVar2;
      }
      if (pIVar23 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    pSVar3 = (__this->fields).taskshowDic;
    if (pSVar3 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_GameObject>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar14 = (*(code *)*puVar4)(pSVar3,pIVar23,puVar4);
      if (iVar14 < 0) {
        return;
      }
      pSVar3 = (__this->fields).taskshowDic;
      if (pSVar3 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
        uVar16 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (pSVar3,pIVar23,
                            Method_System_Collections_Generic_Dictionary<string,_GameObject>_get_Item__
                           );
        pSVar3 = (__this->fields).taskshowDic;
        local_a8 = uVar16;
        if (pSVar3 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
          local_e8 = Method_System_Collections_Generic_Dictionary<string,_GameObject>_Remove__;
          if (DAT_1826cfb06 == '\0') {
            local_d8 = (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0;
            uStack_d0 = 0;
            local_c8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1a7a0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1a7a4 + DAT_1826bf490),
                          &local_d8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cfb06 = '\x01';
          }
          if (pIVar23 == (Il2CppObject *)0x0) {
            uVar16 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar16,STR_key_26e8c98,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,
                          Method_System_Collections_Generic_Dictionary<object,_object>_Remove__);
          }
          if ((pSVar3->fields).buckets != (System_Int32_array *)0x0) {
            pSVar5 = (pSVar3->fields).comparer;
            if (pSVar5 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0)
            goto LAB_1808504d4;
            lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(local_e8 + 0x18) + 0xc0) + 0x110);
            if ((*(byte *)(lVar18 + 0x12e) & 1) == 0) {
              FUN_180114120(lVar18);
            }
            uVar15 = FUN_18000b7f0(1,lVar18,pSVar5,pIVar23);
            pSVar6 = (pSVar3->fields).buckets;
            if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1808504d4;
            local_b0 = (uint)((longlong)((ulonglong)uVar15 & 0xffffffff7fffffff) %
                             (longlong)(int)pSVar6->max_length);
            local_d8 = (System_Collections_Generic_Dictionary_string__GameObject__o *)
                       (longlong)(int)local_b0;
            local_res10 = 0xffffffff;
            if ((uint)pSVar6->max_length <= local_b0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            uVar12 = pSVar6->m_Items[(longlong)local_d8];
            while (uVar9 = uVar12, -1 < (int)uVar9) {
              pSVar7 = (pSVar3->fields).entries;
              if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
              goto LAB_1808504d4;
              if ((uint)pSVar7->max_length <= uVar9) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if (pSVar7->m_Items[uVar9].fields.hashCode == (uVar15 & 0x7fffffff)) {
                pSVar5 = (pSVar3->fields).comparer;
                local_a0 = pSVar7->m_Items[uVar9].fields.key;
                if (pSVar5 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0)
                goto LAB_1808504d4;
                lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(local_e8 + 0x18) + 0xc0) + 0x110)
                ;
                if ((*(byte *)(lVar18 + 0x12e) & 1) == 0) {
                  FUN_180114120(lVar18);
                }
                cVar13 = FUN_18000b750(0,lVar18,pSVar5,local_a0,pIVar23);
                if (cVar13 != '\0') {
                  pSVar7 = (pSVar3->fields).entries;
                  if ((int)local_res10 < 0) {
                    pSVar6 = (pSVar3->fields).buckets;
                    if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *
                                  )0x0) goto LAB_1808504d4;
                    if ((uint)pSVar7->max_length <= uVar9) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1808504d4;
                    if ((uint)pSVar6->max_length <= local_b0) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    pSVar6->m_Items[(longlong)local_d8] = pSVar7->m_Items[uVar9].fields.next;
                  }
                  else {
                    if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *
                                  )0x0) goto LAB_1808504d4;
                    uVar15 = (uint)pSVar7->max_length;
                    if (uVar15 <= uVar9) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    if (uVar15 <= local_res10) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    pSVar7->m_Items[(int)local_res10].fields.next =
                         pSVar7->m_Items[uVar9].fields.next;
                  }
                  pSVar7 = (pSVar3->fields).entries;
                  if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)
                                0x0) goto LAB_1808504d4;
                  if ((uint)pSVar7->max_length <= uVar9) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  pSVar7->m_Items[uVar9].fields.hashCode = -1;
                  pSVar7 = (pSVar3->fields).entries;
                  if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)
                                0x0) goto LAB_1808504d4;
                  if ((uint)pSVar7->max_length <= uVar9) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  pSVar7->m_Items[uVar9].fields.next = (pSVar3->fields).freeList;
                  pSVar7 = (pSVar3->fields).entries;
                  if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)
                                0x0) goto LAB_1808504d4;
                  if ((uint)pSVar7->max_length <= uVar9) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  pSVar7->m_Items[uVar9].fields.key = (Il2CppObject *)0x0;
                  pSVar7 = (pSVar3->fields).entries;
                  if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)
                                0x0) goto LAB_1808504d4;
                  if ((uint)pSVar7->max_length <= uVar9) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  pSVar7->m_Items[uVar9].fields.value = (Il2CppObject *)0x0;
                  (pSVar3->fields).freeList = uVar9;
                  piVar1 = &(pSVar3->fields).freeCount;
                  *piVar1 = *piVar1 + 1;
                  piVar1 = &(pSVar3->fields).version;
                  *piVar1 = *piVar1 + 1;
                  break;
                }
              }
              pSVar7 = (pSVar3->fields).entries;
              if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
              goto LAB_1808504d4;
              if ((uint)pSVar7->max_length <= uVar9) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              local_res10 = uVar9;
              uVar12 = pSVar7->m_Items[uVar9].fields.next;
            }
            uVar16 = local_a8;
          }
          pSVar3 = (__this->fields).taskshowDic;
          if (pSVar3 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
            pUVar8 = (__this->fields).taskparent;
            if ((pSVar3->fields).count - (pSVar3->fields).freeCount < 1) {
              if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1808504d4;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar17 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cda70 = pcVar17;
              }
              lVar18 = (*DAT_1826cda70)(pUVar8);
              if (lVar18 == 0) goto LAB_1808504d4;
              uVar21 = 0;
            }
            else {
              if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1808504d4;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar17 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cda70 = pcVar17;
              }
              lVar18 = (*DAT_1826cda70)(pUVar8);
              if (lVar18 == 0) goto LAB_1808504d4;
              uVar21 = 1;
            }
            UnityEngine_GameObject__SetActive(lVar18,uVar21,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(uVar16,0);
            fVar11 = DAT_182366a24;
            fVar10 = DAT_182366688;
            local_80 = (__this->fields).taskshowDic;
            if (local_80 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
              if ((local_80->fields).count - (local_80->fields).freeCount < 1) {
                return;
              }
              local_c8 = 0;
              uStack_c0 = 0;
              local_b8 = 2;
              uStack_d0 = (ulonglong)(uint)(local_80->fields).version;
              uStack_78 = uStack_d0;
              local_70 = 0;
              lStack_68 = 0;
              local_60 = 2;
              local_d8 = local_80;
              while( true ) {
                cVar13 = FUN_180c85da0(&local_80,
                                       Method_System_Collections_Generic_Dictionary_Enumerator<string,_GameObject>_MoveNext__
                                      );
                lVar18 = lStack_68;
                if (cVar13 == '\0') {
                  *local_90 = 0x100;
                  return;
                }
                if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cbf40 = pcVar17;
                }
                lVar19 = (*DAT_1826cbf40)(lVar18);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cbf40 = pcVar17;
                }
                lVar20 = (*DAT_1826cbf40)(lVar18);
                if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_d8 = (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0;
                uStack_d0 = uStack_d0 & 0xffffffff00000000;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cb250 = pcVar17;
                }
                (*DAT_1826cb250)(lVar20,&local_d8);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cbf40 = pcVar17;
                }
                lVar18 = (*DAT_1826cbf40)(lVar18);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_a0 = (Il2CppObject *)0x0;
                local_98 = 0;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cb250 = pcVar17;
                }
                (*DAT_1826cb250)(lVar18,&local_a0);
                if (lVar19 == 0) break;
                local_e8 = CONCAT44(fVar11 - (float)iVar22 * fVar10,(int)local_d8);
                local_e0 = local_98;
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar16 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826ca9c0 = pcVar17;
                }
                (*DAT_1826ca9c0)(lVar19,&local_e8);
                iVar22 = iVar22 + 1;
              }
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          }
        }
      }
    }
  }
LAB_1808504d4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail$$ShowPlayerTaskTop @ 1808504e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail__ShowPlayerTaskTop
               (MainTaskShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_TaskManager_o *pFVar7;
  undefined8 *puVar8;
  FrameWork_UIManager_o *__this_00;
  System_String_o *taskid;
  System_String_array *pSVar9;
  bool bVar10;
  char cVar11;
  System_Collections_Generic_List_string__o *pSVar12;
  Il2CppObject *pIVar13;
  System_Object_array *objs;
  longlong *plVar14;
  undefined8 uVar15;
  System_Collections_Generic_List_string__o *pSVar16;
  System_Collections_Generic_List_string__o *pSVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  Il2CppClass *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a16 == '\0') {
    local_48 = (Il2CppClass *)0x0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3166c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a16 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    uVar18 = (uint)pars->max_length;
    if (uVar18 == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pIVar13 = pars->m_Items[0];
    if (pIVar13 != (Il2CppObject *)0x0) {
      if ((pIVar13->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar13,bool_TypeInfo);
      }
      if (*(char *)&pIVar13[1].klass == '\0') {
        return;
      }
      if (uVar18 < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar16 = (System_Collections_Generic_List_string__o *)pars->m_Items[1];
      if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) {
        pSVar17 = (System_Collections_Generic_List_string__o *)0x0;
      }
      else {
        bVar2 = (System_Collections_Generic_List<string>_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar16->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pSVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<string>_TypeInfo)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        pSVar17 = (System_Collections_Generic_List_string__o *)0x0;
        if (bVar10) {
          pSVar17 = pSVar16;
        }
      }
      (__this->fields).triggertasklist = pSVar17;
      if ((uint)pars->max_length < 3) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar16 = (System_Collections_Generic_List_string__o *)pars->m_Items[2];
      if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) {
        pSVar12 = (System_Collections_Generic_List_string__o *)0x0;
      }
      else {
        bVar2 = (System_Collections_Generic_List<string>_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar16->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pSVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)System_Collections_Generic_List<string>_TypeInfo)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        pSVar12 = (System_Collections_Generic_List_string__o *)0x0;
        if (bVar10) {
          pSVar12 = pSVar16;
        }
      }
      (__this->fields).triggerCompleteTasklist = pSVar12;
      uVar18 = (uint)pars->max_length;
      if (uVar18 < 4) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar13 = pars->m_Items[3];
      if (uVar18 < 5) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar5 = pars->m_Items[4];
      if (pIVar5 != (Il2CppObject *)0x0) {
        if ((pIVar5->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar5,UnityEngine_Vector3_TypeInfo);
        }
        pIVar1 = pIVar5[1].klass;
        uVar3 = *(undefined4 *)&pIVar5[1].monitor;
        if (pIVar13 != (Il2CppObject *)0x0) {
          if ((pIVar13->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pIVar13,bool_TypeInfo);
          }
          if (pSVar17 != (System_Collections_Generic_List_string__o *)0x0) {
            lVar21 = 0x20;
            if (*(char *)&pIVar13[1].klass == '\0') {
              if ((pSVar17->fields)._size < 1) {
LAB_18085074c:
                pSVar16 = (__this->fields).triggerCompleteTasklist;
                if (pSVar16 != (System_Collections_Generic_List_string__o *)0x0) {
                  if ((pSVar16->fields)._size < 1) {
                    return;
                  }
                  uVar18 = 0;
                  while( true ) {
                    if ((pSVar16->fields)._size <= (int)uVar18) {
                      return;
                    }
                    if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) break;
                    if ((uint)(pSVar16->fields)._size <= uVar18) {
LAB_180850c49:
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar7 = (pFVar6->fields).m_TaskManager,
                       pFVar7 == (FrameWork_TaskManager_o *)0x0)) break;
                    FrameWork_TaskManager__AddCompleteTaskToList
                              (pFVar7,*(System_String_o **)
                                       ((longlong)((pSVar16->fields)._items)->m_Items +
                                       lVar21 + -0x20),1,false,(MethodInfo *)0x0);
                    uVar18 = uVar18 + 1;
                    lVar21 = lVar21 + 8;
                    pSVar16 = (__this->fields).triggerCompleteTasklist;
                    if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) break;
                  }
                }
              }
              else {
                uVar18 = 0;
                lVar20 = 0x20;
                while( true ) {
                  if ((pSVar17->fields)._size <= (int)uVar18) goto LAB_18085074c;
                  if (pSVar17 == (System_Collections_Generic_List_string__o *)0x0) break;
                  if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_180850c49;
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar7 = (pFVar6->fields).m_TaskManager,
                     pFVar7 == (FrameWork_TaskManager_o *)0x0)) break;
                  FrameWork_TaskManager__AddTaskToList
                            (pFVar7,*(System_String_o **)
                                     ((longlong)((pSVar17->fields)._items)->m_Items + lVar20 + -0x20
                                     ),(MethodInfo *)0x0);
                  uVar18 = uVar18 + 1;
                  lVar20 = lVar20 + 8;
                  pSVar17 = (__this->fields).triggertasklist;
                  if (pSVar17 == (System_Collections_Generic_List_string__o *)0x0) break;
                }
              }
            }
            else if ((pSVar17->fields)._size < 1) {
LAB_1808509a0:
              pSVar16 = (__this->fields).triggerCompleteTasklist;
              if (pSVar16 != (System_Collections_Generic_List_string__o *)0x0) {
                if ((pSVar16->fields)._size < 1) {
                  return;
                }
                uVar18 = 0;
LAB_1808509c0:
                if ((pSVar16->fields)._size <= (int)uVar18) {
                  return;
                }
                if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180850b93;
                if ((uint)(pSVar16->fields)._size <= uVar18) goto LAB_180850c49;
                taskid = *(System_String_o **)
                          ((longlong)((pSVar16->fields)._items)->m_Items + lVar21 + -0x20);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar7 = (pFVar6->fields).m_TaskManager,
                    pFVar7 == (FrameWork_TaskManager_o *)0x0)) ||
                   (pSVar16 = (pFVar7->fields).holdtasklist,
                   pSVar16 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180850b93;
                if (taskid == (System_String_o *)0x0) {
                  iVar4 = (pSVar16->fields)._size;
                  if (0 < iVar4) {
                    pSVar9 = (pSVar16->fields)._items;
                    uVar19 = 0;
                    if (pSVar9 != (System_String_array *)0x0) {
                      do {
                        if ((uint)pSVar9->max_length <= uVar19) {
                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        if (pSVar9->m_Items[(int)uVar19] == (System_String_o *)0x0)
                        goto LAB_180850ad9;
                        uVar19 = uVar19 + 1;
                      } while ((int)uVar19 < iVar4);
                      goto LAB_180850b4e;
                    }
                    goto LAB_180850b93;
                  }
                }
                else {
                  puVar8 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<string>_Contains__ + 0x18) +
                              0xc0) + 0x88);
                  plVar14 = (longlong *)(*(code *)*puVar8)(puVar8);
                  uVar19 = 0;
                  if (0 < (pSVar16->fields)._size) {
                    do {
                      pSVar9 = (pSVar16->fields)._items;
                      if (pSVar9 == (System_String_array *)0x0) goto LAB_180850b93;
                      if ((uint)pSVar9->max_length <= uVar19) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if (plVar14 == (longlong *)0x0) goto LAB_180850b93;
                      cVar11 = (**(code **)(*plVar14 + 0x1b0))
                                         (plVar14,pSVar9->m_Items[(int)uVar19],taskid);
                      if (cVar11 != '\0') goto LAB_180850ad9;
                      uVar19 = uVar19 + 1;
                    } while ((int)uVar19 < (pSVar16->fields)._size);
                  }
                }
                goto LAB_180850b4e;
              }
            }
            else {
              uVar18 = 0;
              lVar20 = 0x20;
              while ((int)uVar18 < (pSVar17->fields)._size) {
                if (pSVar17 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180850b93;
                if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_180850c49;
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar7 = (pFVar6->fields).m_TaskManager,
                   pFVar7 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180850b93;
                FrameWork_TaskManager__AddTaskToList
                          (pFVar7,*(System_String_o **)
                                   ((longlong)((pSVar17->fields)._items)->m_Items + lVar20 + -0x20),
                           (MethodInfo *)0x0);
                uVar18 = uVar18 + 1;
                lVar20 = lVar20 + 8;
                pSVar17 = (__this->fields).triggertasklist;
                if (pSVar17 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180850b93;
              }
              if (pSVar17 != (System_Collections_Generic_List_string__o *)0x0) {
                if ((pSVar17->fields)._size < 1) goto LAB_1808509a0;
                pIVar13 = (Il2CppObject *)
                          FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (pIVar13,Method_System_Collections_Generic_List<string>__ctor__);
                if (pIVar13 != (Il2CppObject *)0x0) {
                  puVar8 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<string>_AddRange__ + 0x18) +
                              0xc0) + 0x70);
                  (*(code *)*puVar8)(pIVar13,*(undefined4 *)&pIVar13[1].monitor,
                                     (__this->fields).triggertasklist,puVar8);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar6->fields).m_UIManager;
                    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (objs != (System_Object_array *)0x0) {
                      lVar20 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class);
                      if (lVar20 == 0) {
                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if ((int)objs->max_length == 0) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      objs->m_Items[0] = pIVar13;
                      local_40 = CONCAT44(local_40._4_4_,uVar3);
                      local_48 = pIVar1;
                      pIVar13 = (Il2CppObject *)
                                FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_48);
                      if ((pIVar13 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class),
                         lVar20 == 0)) {
                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if ((uint)objs->max_length < 2) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      objs->m_Items[1] = pIVar13;
                      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowPanel(__this_00,0x1d,false,objs,(MethodInfo *)0x0);
                        goto LAB_1808509a0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180850b93:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180850ad9:
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar7 = (pFVar6->fields).m_TaskManager, pFVar7 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar16 = (pFVar7->fields).holdtasklist,
     pSVar16 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180850b93;
  FUN_18000aca0(pSVar16,taskid);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar7 = (pFVar6->fields).m_TaskManager, pFVar7 == (FrameWork_TaskManager_o *)0x0))
  goto LAB_180850b93;
  FrameWork_TaskManager__AddCompleteTaskToList(pFVar7,taskid,1,false,(MethodInfo *)0x0);
LAB_180850b4e:
  uVar18 = uVar18 + 1;
  lVar21 = lVar21 + 8;
  pSVar16 = (__this->fields).triggerCompleteTasklist;
  if (pSVar16 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180850b93;
  goto LAB_1808509c0;
}


// ==== MainTaskShowDetail$$.ctor @ 180850c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail___ctor(MainTaskShowDetail_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__GameObject__o *pSVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3167c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f3 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_GameObject>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_GameObject>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).taskshowDic = pSVar2;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).triggertasklist = pSVar3;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).triggerCompleteTasklist = pSVar3;
    pSVar2 = (System_Collections_Generic_Dictionary_string__GameObject__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_GameObject>_TypeInfo);
    if (pSVar2 != (System_Collections_Generic_Dictionary_string__GameObject__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_GameObject>__ctor__ + 0x18)
                 + 0xc0);
      (*(code *)*puVar1)(pSVar2,0,0,puVar1);
      (__this->fields).maintaskshowDic = pSVar2;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail.<>c__DisplayClass10_0$$<NoticeAddMainTask>b__0 @ 180850db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail_<>c__DisplayClass10_0__<NoticeAddMainTask>b__0
               (MainTaskShowDetail___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar2;
  System_Object_array *objs;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c49f2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5170c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar2 = (__this->fields).taskid;
    if (objs != (System_Object_array *)0x0) {
      if (pSVar2 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar2;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x5a,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainTaskShowDetail.<>c__DisplayClass14_0$$<NoticeAddTaskShow>b__0 @ 180850ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainTaskShowDetail_<>c__DisplayClass14_0__<NoticeAddTaskShow>b__0
               (MainTaskShowDetail___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar2;
  System_Object_array *objs;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c4a42 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a42 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar2 = (__this->fields).taskid;
    if (objs != (System_Object_array *)0x0) {
      if (pSVar2 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar2;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x5a,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


