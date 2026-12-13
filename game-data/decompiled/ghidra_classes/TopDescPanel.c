// ==== TopDescPanel$$OnInit @ 18041f350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__OnInit(TopDescPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30cb = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).confirmBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).confirmBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_TopDescPanel_<OnInit>b__3_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_TopDescPanel_<OnInit>b__3_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(TopDescPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).cancelBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).cancelBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_TopDescPanel_<OnInit>b__3_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_TopDescPanel_<OnInit>b__3_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(TopDescPanel_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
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


// ==== TopDescPanel$$HidePanel @ 18041f4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__HidePanel(TopDescPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3091 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c588 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3091 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xde,(MethodInfo *)0x0);
  return;
}


// ==== TopDescPanel$$OnWillShowPanel @ 18041f550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__OnWillShowPanel(TopDescPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c309c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c59c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c309c = '\x01';
  }
  pUVar1 = (__this->fields).confirmBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788);
      if (DAT_1826c4cea == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar3 != 0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR____26f4c68 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(STR____26f4c68,(((pSVar6->obj).klass)->_1).element_class),
             lVar3 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar6->m_Items[0] = STR____26f4c68;
          if ((pLVar5 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
             plVar4 != (longlong *)0x0)) {
            (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7);
            pUVar1 = (__this->fields).cancelBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar2;
              }
              lVar3 = (*DAT_1826cdc30)(pUVar1);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788);
                if (DAT_1826c4cea == '\0') {
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cea = '\x01';
                }
                if (lVar3 != 0) {
                  plVar4 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                  pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar6 != (System_Object_array *)0x0) {
                    if ((STR____2732fc8 != (Il2CppObject *)0x0) &&
                       (lVar3 = FUN_18011e180(STR____2732fc8,
                                              (((pSVar6->obj).klass)->_1).element_class), lVar3 == 0
                       )) {
                      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    if ((int)pSVar6->max_length == 0) {
                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    pSVar6->m_Items[0] = STR____2732fc8;
                    if ((pLVar5 != (LanguageTools_o *)0x0) &&
                       (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
                       plVar4 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018041f8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7,*(undefined8 *)(*plVar4 + 0x5e8))
                      ;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TopDescPanel$$ShowPanel @ 18041f930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__ShowPanel(TopDescPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  UnityEngine_Events_UnityAction_o *pUVar4;
  char cVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_UI_Text_o *pUVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  code *pcVar13;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar14;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Events_UnityAction_o *pUVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  UnityEngine_UI_Button_o *pUVar17;
  
  pUVar16 = (UnityEngine_Events_UnityAction_o *)0x0;
  if (DAT_1826c30df == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30df = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  (__this->fields).cancelAction = (UnityEngine_Events_UnityAction_o *)0x0;
  if (objs == (System_Object_array *)0x0) goto LAB_18041fe4b;
  if ((int)objs->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pIVar2 = objs->m_Items[0];
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_18041fe4b;
  pIVar11 = (Il2CppObject *)0x0;
  if (pIVar2->klass == (Il2CppClass *)string_TypeInfo) {
    pIVar11 = pIVar2;
  }
  if (pIVar11 == (Il2CppObject *)0x0) goto LAB_18041fe4b;
  cVar5 = System_String__Contains(pIVar11,STR_009400_27329c0);
  if (cVar5 == '\0') {
    cVar5 = System_String__Contains(pIVar11,STR_AD0000_27327e8);
    if (cVar5 != '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_18041fe4b;
      pSVar12 = STR_emotionreduce_2733080;
      goto LAB_18041fa88;
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18041fe4b;
    pSVar12 = STR_emotionAdd_2732918;
LAB_18041fa88:
    FrameWork_AudioManager__PlaySound(__this_00,pSVar12,(MethodInfo *)0x0);
  }
  pUVar8 = (__this->fields).desc;
  if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18041fe4b;
  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)();
  iVar1 = (int)objs->max_length;
  if (iVar1 == 1) {
    pUVar17 = (__this->fields).cancelBtn;
    if (pUVar17 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18041fe4b;
    if (DAT_1826cda70 != (code *)0x0) goto LAB_18041fe06;
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
        pUVar15 = (UnityEngine_Events_UnityAction_o *)0x0;
        if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
           (pUVar4->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
          pUVar15 = pUVar4;
        }
        (__this->fields).confirmAction = pUVar15;
        if ((uint)objs->max_length < 3) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[2];
        if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
           ((Il2CppClass *)pUVar4->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo))
        {
          pUVar16 = pUVar4;
        }
        (__this->fields).cancelAction = pUVar16;
        return;
      }
      if (iVar1 != 5) {
        return;
      }
      pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
      pUVar15 = (UnityEngine_Events_UnityAction_o *)0x0;
      if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
         (pUVar4->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
        pUVar15 = pUVar4;
      }
      (__this->fields).confirmAction = pUVar15;
      if ((uint)objs->max_length < 3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[2];
      pUVar15 = (UnityEngine_Events_UnityAction_o *)0x0;
      if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
         (pUVar4->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
        pUVar15 = pUVar4;
      }
      (__this->fields).cancelAction = pUVar15;
      pUVar17 = (__this->fields).confirmBtn;
      if ((pUVar17 != (UnityEngine_UI_Button_o *)0x0) &&
         (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar17,0),
         lVar6 != 0)) {
        pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6);
        pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((uint)objs->max_length < 4) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pIVar2 = objs->m_Items[3];
        if (pSVar10 != (System_Object_array *)0x0) {
          if (pIVar2 == (Il2CppObject *)0x0) {
            pIVar11 = (Il2CppObject *)0x0;
          }
          else {
            pIVar11 = (Il2CppObject *)0x0;
            if (pIVar2->klass == (Il2CppClass *)string_TypeInfo) {
              pIVar11 = pIVar2;
            }
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pIVar11 = (Il2CppObject *)0x0;
            if (pIVar2->klass == (Il2CppClass *)string_TypeInfo) {
              pIVar11 = pIVar2;
            }
          }
          if ((int)pSVar10->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar10->m_Items[0] = pIVar11;
          if ((pLVar9 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
             pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,pSVar12);
            pUVar17 = (__this->fields).cancelBtn;
            if ((pUVar17 != (UnityEngine_UI_Button_o *)0x0) &&
               (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar17,0)
               , lVar6 != 0)) {
              pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6);
              pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((uint)objs->max_length < 5) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[4];
              if (pSVar10 != (System_Object_array *)0x0) {
                if (pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) {
                  pUVar15 = (UnityEngine_Events_UnityAction_o *)0x0;
                  if ((Il2CppClass *)pUVar4->klass == (Il2CppClass *)string_TypeInfo) {
                    pUVar15 = pUVar4;
                  }
                  if ((pUVar15 != (UnityEngine_Events_UnityAction_o *)0x0) &&
                     (lVar6 = FUN_18011e180(pUVar15,(((pSVar10->obj).klass)->_1).element_class),
                     lVar6 == 0)) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if ((Il2CppClass *)pUVar4->klass == (Il2CppClass *)string_TypeInfo) {
                    pUVar16 = pUVar4;
                  }
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar10->m_Items[0] = (Il2CppObject *)pUVar16;
                if ((pLVar9 != (LanguageTools_o *)0x0) &&
                   (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                   pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                            (pUVar8,pSVar12,(pUVar8->klass->vtable)._75_set_text.method);
                  return;
                }
              }
            }
          }
        }
      }
LAB_18041fe4b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
    if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       ((Il2CppClass *)pUVar4->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
      pUVar16 = pUVar4;
    }
    (__this->fields).confirmAction = pUVar16;
    pUVar17 = (__this->fields).cancelBtn;
    if (pUVar17 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18041fe4b;
    if (DAT_1826cda70 != (code *)0x0) goto LAB_18041fe06;
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
  }
  DAT_1826cda70 = pcVar13;
LAB_18041fe06:
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar17);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  return;
}


// ==== TopDescPanel$$<OnInit>b__3_0 @ 18041fef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__<OnInit>b__3_0(TopDescPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  
  if (DAT_1826c3102 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3102 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_02,0xde,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TopDescPanel$$<OnInit>b__3_1 @ 18041ffd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TopDescPanel__<OnInit>b__3_1(TopDescPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  
  if (DAT_1826c3096 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c5b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3096 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).cancelAction;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_02,0xde,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


