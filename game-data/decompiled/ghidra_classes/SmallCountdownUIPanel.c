// ==== SmallCountdownUIPanel$$ShowPanel @ 180488e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__ShowPanel
               (SmallCountdownUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppClass *pIVar5;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar6;
  undefined8 *puVar7;
  longlong lVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_AudioManager_o *__this_00;
  char cVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  longlong *plVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pars;
  System_String_o *pSVar17;
  longlong *plVar18;
  longlong lVar19;
  Il2CppObject *pIVar20;
  System_String_o *pSVar21;
  DG_Tweening_Sequence_o *pDVar22;
  undefined8 uVar23;
  UnityEngine_Events_UnityAction_o *pUVar24;
  uint uVar25;
  Il2CppObject *pIVar26;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c349b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44484 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c349b = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1804897eb;
  if ((int)objs->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pUVar3 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[0];
  if (pUVar3 != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar24 = (UnityEngine_Events_UnityAction_o *)0x0;
    if (pUVar3->klass == UnityEngine_Events_UnityAction_TypeInfo) {
      pUVar24 = pUVar3;
    }
    (__this->fields).action = pUVar24;
  }
  uVar25 = (uint)objs->max_length;
  if ((int)uVar25 < 2) {
    pUVar4 = (__this->fields).tipTextObj;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804897eb;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar4);
    if (lVar14 == 0) goto LAB_1804897eb;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar13 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar13;
    }
    lVar14 = (*DAT_1826cac48)(lVar14,0);
    if (lVar14 == 0) goto LAB_1804897eb;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1804897eb;
    if ((STR______271f3b8 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR______271f3b8,(((pars->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pars->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pars->m_Items[0] = STR______271f3b8;
    if ((pLVar16 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar16,pars,(MethodInfo *)0x0),
       plVar15 == (longlong *)0x0)) goto LAB_1804897eb;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar17,*(undefined8 *)(*plVar15 + 0x5e8));
  }
  else {
    if (uVar25 < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pIVar20 = objs->m_Items[1];
    pIVar26 = (Il2CppObject *)0x0;
    if ((pIVar20 != (Il2CppObject *)0x0) && (pIVar20->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar26 = pIVar20;
    }
    pUVar4 = (__this->fields).tipTextObj;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804897eb;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar4);
    if (lVar14 == 0) goto LAB_1804897eb;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar13 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar13;
    }
    lVar14 = (*DAT_1826cac48)(lVar14,0);
    if (lVar14 == 0) goto LAB_1804897eb;
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
    uVar25 = 1;
    plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,1);
    if (plVar18 == (longlong *)0x0) goto LAB_1804897eb;
    if (pIVar26 != (Il2CppObject *)0x0) {
      lVar14 = *(longlong *)(*plVar18 + 0x40);
      pIVar5 = pIVar26->klass;
      cVar11 = FUN_180110520(lVar14,pIVar5);
      if (cVar11 == '\0') {
        if (((pIVar5->_2).bitflags2 & 8) == 0) {
LAB_18048988d:
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if (((((*(byte *)(lVar14 + 0x110) & 0x20) == 0) && (*(char *)(lVar14 + 0x2a) != '\x13')) &&
            (*(char *)(lVar14 + 0x2a) != '\x1e')) ||
           (((*(longlong *)(lVar14 + 0x70) == 0 ||
             (*(longlong *)(*(longlong *)(lVar14 + 0x70) + 0x28) == 0)) ||
            (lVar19 = FUN_180137c50(pIVar26), lVar19 == 0)))) {
          pIVar20 = (Il2CppObject *)0x0;
          if (lVar14 == DAT_1826be1d8) {
            pIVar20 = pIVar26;
          }
          if (pIVar20 == (Il2CppObject *)0x0) goto LAB_18048988d;
        }
      }
    }
    if ((int)plVar18[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar18[4] = (longlong)pIVar26;
    if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_1804897eb;
    if (DAT_1826c4db7 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e28c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4db7 = '\x01';
    }
    if ((int)plVar18[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17 = (System_String_o *)plVar18[4];
    if (pSVar17 == (System_String_o *)0x0) {
LAB_18048946b:
      pSVar21 = string_TypeInfo->static_fields->Empty;
    }
    else {
      pSVar21 = (System_String_o *)0x0;
      if (pSVar17->klass == string_TypeInfo) {
        pSVar21 = pSVar17;
      }
      if ((pSVar21 == (System_String_o *)0x0) || ((pSVar21->fields).m_stringLength == 0))
      goto LAB_18048946b;
      pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar10 == (FrameWork_GameManager_o *)0x0) goto LAB_1804897eb;
      iVar12 = (pFVar10->fields).CurLanguage;
      if ((iVar12 != 1) && (iVar12 == 2)) {
        pSVar6 = (pLVar16->fields).LanguageConfigDic;
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
        goto LAB_1804897eb;
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                      + 0x18) + 0xc0) + 0x88);
        iVar12 = (*(code *)*puVar7)(pSVar6,pSVar21,puVar7);
        if (-1 < iVar12) {
          pSVar6 = (pLVar16->fields).LanguageConfigDic;
          if ((pSVar6 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) ||
             (lVar14 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (pSVar6,pSVar21,
                                  Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                                 ), lVar14 == 0)) goto LAB_1804897eb;
          pSVar17 = *(System_String_o **)(lVar14 + 0x18);
          if ((pSVar17 != (System_String_o *)0x0) && ((pSVar17->fields).m_stringLength != 0)) {
            pSVar21 = pSVar17;
          }
        }
      }
      if (0 < (int)plVar18[3] + -1) {
        lVar14 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (lVar14,Method_System_Collections_Generic_List<object>__ctor__);
        for (; (int)uVar25 < (int)*(uint *)(plVar18 + 3); uVar25 = uVar25 + 1) {
          if (*(uint *)(plVar18 + 3) <= uVar25) {
            uVar23 = FUN_180115770(uVar25);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          lVar19 = plVar18[(longlong)(int)uVar25 + 4];
          if (lVar14 == 0) goto LAB_1804897eb;
          lVar8 = *(longlong *)(lVar14 + 0x10);
          if (lVar8 == 0) goto LAB_1804897eb;
          if (*(int *)(lVar14 + 0x18) == *(int *)(lVar8 + 0x18)) {
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<object>_Add__ + 0x18)
                        + 0xc0) + 0x60);
            (*(code *)*puVar7)(lVar14,*(int *)(lVar14 + 0x18) + 1,puVar7);
          }
          lVar8 = *(longlong *)(lVar14 + 0x10);
          uVar1 = *(uint *)(lVar14 + 0x18);
          *(uint *)(lVar14 + 0x18) = uVar1 + 1;
          if (lVar8 == 0) goto LAB_1804897eb;
          if (*(uint *)(lVar8 + 0x18) <= uVar1) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar1 * 8) = lVar19;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        }
        if (lVar14 == 0) goto LAB_1804897eb;
        uVar2 = *(undefined4 *)(lVar14 + 0x18);
        lVar19 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<object>_ToArray__ + 0x18)
                    + 0xc0) + 8);
        if ((*(byte *)(lVar19 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar19);
        }
        uVar23 = FUN_18010dcc0(lVar19,uVar2);
        System_Array__Copy(*(undefined8 *)(lVar14 + 0x10),0,uVar23,0,*(undefined4 *)(lVar14 + 0x18),
                           0);
        pSVar21 = (System_String_o *)System_String__Format(pSVar21,uVar23,0);
      }
    }
    if (plVar15 == (longlong *)0x0) goto LAB_1804897eb;
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar21,*(undefined8 *)(*plVar15 + 0x5e8));
  }
  pUVar4 = (__this->fields).bgimage;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar4,1);
    pUVar9 = (__this->fields).numText;
    if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar13 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cda70 = pcVar13;
      }
      lVar14 = (*DAT_1826cda70)(pUVar9);
      if (lVar14 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar13 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826ccce0 = pcVar13;
        }
        (*DAT_1826ccce0)(lVar14,1);
        pUVar4 = (__this->fields).tipTextObj;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar13 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826ccce0 = pcVar13;
          }
          (*DAT_1826ccce0)(pUVar4,0);
          pUVar9 = (__this->fields).numText;
          if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,STR_3_2706850);
            pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar10 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar10->fields).m_AudioManager,
               __this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
              if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pDVar22 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
              pUVar9 = (__this->fields).numText;
              if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                uVar23 = (*DAT_1826cdc30)(pUVar9);
                local_48 = 0x3f99999a3f99999a;
                local_40 = CONCAT44(local_40._4_4_,0x3f99999a);
                lVar14 = DG_Tweening_ShortcutExtensions__DOScale(uVar23,&local_48,DAT_182365db4,0);
                if (((((pDVar22 != (DG_Tweening_Sequence_o *)0x0) &&
                      ((pDVar22->fields).super._active_k__BackingField != false)) &&
                     ((pDVar22->fields).super.creationLocked == false)) &&
                    ((lVar14 != 0 && (*(char *)(lVar14 + 0xe8) != '\0')))) &&
                   (*(char *)(lVar14 + 0xe9) == '\0')) {
                  DG_Tweening_Sequence__DoInsert(pDVar22,lVar14,(pDVar22->fields).super.duration,0);
                }
                pUVar9 = (__this->fields).numText;
                if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  uVar23 = (*DAT_1826cdc30)(pUVar9);
                  local_48 = 0x3f99999a3f99999a;
                  local_40 = CONCAT44(local_40._4_4_,0x3f99999a);
                  lVar14 = DG_Tweening_ShortcutExtensions__DOScale(uVar23,&local_48,DAT_182365eb0,0)
                  ;
                  if (((pDVar22 != (DG_Tweening_Sequence_o *)0x0) &&
                      ((pDVar22->fields).super._active_k__BackingField != false)) &&
                     (((pDVar22->fields).super.creationLocked == false &&
                      (((lVar14 != 0 && (*(char *)(lVar14 + 0xe8) != '\0')) &&
                       (*(char *)(lVar14 + 0xe9) == '\0')))))) {
                    DG_Tweening_Sequence__DoInsert
                              (pDVar22,lVar14,(pDVar22->fields).super.duration,0);
                  }
                  lVar14 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                  puVar7 = Method_SmallCountdownUIPanel_<ShowPanel>b__12_0__;
                  *(undefined8 *)(lVar14 + 0x10) =
                       *Method_SmallCountdownUIPanel_<ShowPanel>b__12_0__;
                  *(undefined8 **)(lVar14 + 0x28) = puVar7;
                  *(SmallCountdownUIPanel_o **)(lVar14 + 0x20) = __this;
                  if (((pDVar22 != (DG_Tweening_Sequence_o *)0x0) &&
                      ((pDVar22->fields).super._active_k__BackingField != false)) &&
                     ((pDVar22->fields).super.creationLocked == false)) {
                    DG_Tweening_Sequence__DoInsertCallback
                              (pDVar22,lVar14,(pDVar22->fields).super.duration,0);
                  }
                  (__this->fields)._quence3 = pDVar22;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804897eb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$ToTwo @ 180489950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__ToTwo(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 *puVar2;
  DG_Tweening_Sequence_o *pDVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3457 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3457 = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar3 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
  pUVar1 = (__this->fields).numText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    uVar5 = (*DAT_1826cdc30)(pUVar1);
    local_28 = 0x3f99999a3f99999a;
    local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
    lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365db4,0);
    if ((((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
         ((pDVar3->fields).super._active_k__BackingField != false)) &&
        ((pDVar3->fields).super.creationLocked == false)) &&
       (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))) {
      DG_Tweening_Sequence__DoInsert(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
    }
    pUVar1 = (__this->fields).numText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      uVar5 = (*DAT_1826cdc30)(pUVar1);
      local_28 = 0x3f99999a3f99999a;
      local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
      lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365eb0,0);
      if (((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
          ((pDVar3->fields).super._active_k__BackingField != false)) &&
         (((pDVar3->fields).super.creationLocked == false &&
          (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
          ))) {
        DG_Tweening_Sequence__DoInsert(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
      }
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar2 = Method_SmallCountdownUIPanel_<ToTwo>b__13_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_SmallCountdownUIPanel_<ToTwo>b__13_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar2;
      *(SmallCountdownUIPanel_o **)(lVar6 + 0x20) = __this;
      if (((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
          ((pDVar3->fields).super._active_k__BackingField != false)) &&
         ((pDVar3->fields).super.creationLocked == false)) {
        DG_Tweening_Sequence__DoInsertCallback(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
      }
      (__this->fields)._quence2 = pDVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$����� @ 180489be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel_______(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 *puVar2;
  DG_Tweening_Sequence_o *pDVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4448c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34aa = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar3 = (DG_Tweening_Sequence_o *)DG_Tweening_DOTween__Sequence(0);
  pUVar1 = (__this->fields).numText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    uVar5 = (*DAT_1826cdc30)(pUVar1);
    local_28 = 0x3f99999a3f99999a;
    local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
    lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365db4,0);
    if ((((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
         ((pDVar3->fields).super._active_k__BackingField != false)) &&
        ((pDVar3->fields).super.creationLocked == false)) &&
       (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))) {
      DG_Tweening_Sequence__DoInsert(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
    }
    pUVar1 = (__this->fields).numText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      uVar5 = (*DAT_1826cdc30)(pUVar1);
      local_28 = 0x3f99999a3f99999a;
      local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
      lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365eb0,0);
      if (((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
          ((pDVar3->fields).super._active_k__BackingField != false)) &&
         (((pDVar3->fields).super.creationLocked == false &&
          (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
          ))) {
        DG_Tweening_Sequence__DoInsert(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
      }
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar2 = Method_SmallCountdownUIPanel_<ToOne>b__14_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_SmallCountdownUIPanel_<ToOne>b__14_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar2;
      *(SmallCountdownUIPanel_o **)(lVar6 + 0x20) = __this;
      if (((pDVar3 != (DG_Tweening_Sequence_o *)0x0) &&
          ((pDVar3->fields).super._active_k__BackingField != false)) &&
         ((pDVar3->fields).super.creationLocked == false)) {
        DG_Tweening_Sequence__DoInsertCallback(pDVar3,lVar6,(pDVar3->fields).super.duration,0);
      }
      (__this->fields)._quence1 = pDVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$������ @ 180489e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel________(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  int64_t iVar7;
  undefined8 uVar8;
  
  if (DAT_1826c3454 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44474 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3454 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Start_271fe90,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pUVar3 = (__this->fields).tipTextObj;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(pUVar3,1);
          pUVar3 = (__this->fields).bgimage;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(pUVar3,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar4 = Method_SmallCountdownUIPanel_<Ending>b__15_0__;
              (pCallback->fields).super.super.method_ptr =
                   *Method_SmallCountdownUIPanel_<Ending>b__15_0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar4;
              (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                iVar7 = FrameWork_CoroutineManager__CallDelay
                                  (__this_01,DAT_18236609c,pCallback,(MethodInfo *)0x0);
                (__this->fields)._timerId = iVar7;
                return;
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


// ==== SmallCountdownUIPanel$$��������� @ 18048a0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel___________
               (SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  
  if (DAT_1826c3459 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4447c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3459 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__CloseTopUI(pFVar2,0x50,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar2,0x50,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$CancleAction @ 18048a1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__CancleAction(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  DG_Tweening_Sequence_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  
  if (DAT_1826c345d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4446c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345d = '\x01';
  }
  pDVar1 = (__this->fields)._quence1;
  if (pDVar1 != (DG_Tweening_Sequence_o *)0x0) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0);
  }
  pDVar1 = (__this->fields)._quence2;
  if (pDVar1 != (DG_Tweening_Sequence_o *)0x0) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0);
  }
  pDVar1 = (__this->fields)._quence3;
  if (pDVar1 != (DG_Tweening_Sequence_o *)0x0) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_CoroutineManager,
     __this_00 == (FrameWork_CoroutineManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__StopCoroutine(__this_00,(__this->fields)._timerId,(MethodInfo *)0x0);
  SmallCountdownUIPanel___________(__this,(MethodInfo *)0x0);
  return;
}


// ==== SmallCountdownUIPanel$$<ShowPanel>b__12_0 @ 18048a280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__<ShowPanel>b__12_0(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4449c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        local_28 = 0x3dcccccd3dcccccd;
        local_20 = CONCAT44(local_20._4_4_,0x3dcccccd);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_28);
        pUVar2 = (__this->fields).numText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,STR_2_2705a28,(pUVar2->klass->vtable)._75_set_text.method);
          SmallCountdownUIPanel__ToTwo(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$<ToTwo>b__13_0 @ 18048a420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__<ToTwo>b__13_0(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c344f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        local_28 = 0x3dcccccd3dcccccd;
        local_20 = CONCAT44(local_20._4_4_,0x3dcccccd);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_28);
        pUVar2 = (__this->fields).numText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,STR_1_27046d0,(pUVar2->klass->vtable)._75_set_text.method);
          SmallCountdownUIPanel_______(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallCountdownUIPanel$$<ToOne>b__14_0 @ 18048a5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__<ToOne>b__14_0(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  SmallCountdownUIPanel________(__this,(MethodInfo *)0x0);
  return;
}


// ==== SmallCountdownUIPanel$$<Ending>b__15_0 @ 18048a5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallCountdownUIPanel__<Ending>b__15_0(SmallCountdownUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).tipTextObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1);
    SmallCountdownUIPanel___________(__this,(MethodInfo *)0x0);
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


