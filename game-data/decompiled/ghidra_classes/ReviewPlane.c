// ==== ReviewPlane$$OnWillShowPanel @ 1809279a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__OnWillShowPanel(ReviewPlane_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o **ppSVar1;
  int32_t *piVar2;
  int iVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  System_Collections_Generic_Dictionary_int__string__o *pSVar11;
  FrameWork_DataManager_o *__this_00;
  int32_t iVar12;
  char cVar13;
  code *pcVar14;
  longlong lVar15;
  ResultConfig_o *pRVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *plVar19;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar20;
  undefined8 uVar21;
  UnityEngine_GameObject_o *pUVar22;
  System_Collections_Generic_Dictionary_int__string__o *pSVar23;
  undefined4 local_b8 [4];
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 *local_78;
  System_Collections_Generic_Dictionary_int__string__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  pSVar23 = (System_Collections_Generic_Dictionary_int__string__o *)0x0;
  if (DAT_1826c4f31 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__string__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f994 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f31 = '\x01';
  }
  local_78 = local_b8;
  ppSVar1 = &(__this->fields).childgolist;
  pSVar4 = *ppSVar1;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar3 = (pSVar4->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar3,0);
      (pSVar4->fields)._size = 0;
    }
    piVar2 = &(pSVar4->fields)._version;
    *piVar2 = *piVar2 + 1;
    pUVar5 = (__this->fields).closeBtn;
    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(pUVar5);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar21,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar15,0);
        pUVar6 = (__this->fields).content;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          local_a8 = (System_Collections_Generic_Dictionary_int__string__o *)
                     CONCAT44(DAT_182366b3c,DAT_182366b04);
          uStack_a0 = uStack_a0 & 0xffffffff00000000;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar14 == (code *)0x0) {
              uVar21 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826ca9c0 = pcVar14;
          }
          (*DAT_1826ca9c0)(pUVar6,&local_a8);
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar8 = (pFVar7->fields).m_PlayerManager,
               pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0))
             && (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)) {
            pSVar11 = (pPVar10->fields).GameRecordDic;
            if (pSVar11 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
              local_88 = 2;
              uStack_a0 = (ulonglong)(uint)(pSVar11->fields).version;
              uStack_68 = uStack_a0;
              local_60 = 0;
              lStack_58 = 0;
              local_50 = 2;
              local_a8 = pSVar11;
              local_70 = pSVar11;
              while( true ) {
                cVar13 = FUN_180c828a0(&local_70,
                                       Method_System_Collections_Generic_Dictionary_Enumerator<int,_string>_MoveNext__
                                      );
                lVar15 = lStack_58;
                if (cVar13 == '\0') break;
                pSVar23 = (System_Collections_Generic_Dictionary_int__string__o *)
                          (ulonglong)((int)pSVar23 + 1);
                local_a8 = pSVar23;
                if ((lStack_58 != 0) && (*(int *)(lStack_58 + 0x10) != 0)) {
                  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  __this_00 = (pFVar7->fields).m_DataManager;
                  if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar12 = (int32_t)local_60;
                  pRVar16 = FrameWork_DataManager__GetReultConfig
                                      (__this_00,(int32_t)local_60,(MethodInfo *)0x0);
                  if (pRVar16 != (ResultConfig_o *)0x0) {
                    pUVar22 = (__this->fields).prefab;
                    pUVar6 = (__this->fields).childparent;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar17 = UnityEngine_Object__Instantiate<object>(pUVar22,pUVar6);
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    UnityEngine_GameObject__SetActive(lVar17,1);
                    lVar18 = UnityEngine_GameObject__get_transform(lVar17,0);
                    if (iVar12 == 4) {
                      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      lVar18 = UnityEngine_Transform__Find(lVar18,STR_Text_2712788,0);
                      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      plVar19 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar18,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0(0);
                      }
                      (**(code **)(*plVar19 + 0x5e0))(plVar19,lVar15);
                    }
                    else {
                      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      lVar18 = UnityEngine_Transform__Find(lVar18,STR_Text_2712788);
                      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      plVar19 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar18,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pSVar20 = (pRVar16->fields).ActiveDesc;
                      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if (pSVar20 != (System_String_o *)0x0) {
                        lVar18 = FUN_18011e180(pSVar20,(((pars->obj).klass)->_1).element_class);
                        if (lVar18 == 0) {
                          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                      }
                      if ((int)pars->max_length == 0) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pars->m_Items[0] = (Il2CppObject *)pSVar20;
                      if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pSVar20 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                      uVar21 = System_String__Concat(lVar15,STR___2705410,pSVar20,0);
                      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21);
                    }
                    pSVar23 = local_a8;
                    if ((int)local_a8 == (pSVar11->fields).count - (pSVar11->fields).freeCount) {
                      lVar15 = UnityEngine_GameObject__get_transform(lVar17,0);
                      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      lVar15 = UnityEngine_Transform__Find(lVar15);
                      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pUVar22 = (UnityEngine_GameObject_o *)
                                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                          (lVar15);
                      Extension__SetVisable(pUVar22,false,(MethodInfo *)0x0);
                    }
                    if (*ppSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_List<lossItemInfo>__Add(*ppSVar1,lVar17);
                  }
                }
              }
              *local_78 = 0x18b;
              if (*ppSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                (__this->fields).yheight =
                     (float)((*ppSVar1)->fields)._size * _DAT_182366758 - _DAT_182366858;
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


// ==== ReviewPlane$$HidePanel @ 180927fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__HidePanel(ReviewPlane_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  undefined8 uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f54 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).childgolist;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    uVar6 = (pSVar3->fields)._size - 1;
    if (-1 < (int)uVar6) {
      lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields).childgolist;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180928106;
        if ((uint)(pSVar3->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar4 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar4,0);
        lVar7 = lVar7 + -8;
        uVar6 = uVar6 - 1;
      } while (-1 < (int)uVar6);
    }
    pSVar3 = (__this->fields).childgolist;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar5->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__UnloadPanel(__this_00,0x66,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180928106:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReviewPlane$$OnInit @ 180928110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__OnInit(ReviewPlane_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f2f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f98c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2f = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_ReviewPlane_<OnInit>b__9_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_ReviewPlane_<OnInit>b__9_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(ReviewPlane_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReviewPlane$$ShowPanel @ 180928200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__ShowPanel(ReviewPlane_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  
  if (DAT_1826c4eca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f99c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eca = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_ReviewPlane_<ShowPanel>b__10_0__;
    (pCallback->fields).super.super.method_ptr = *Method_ReviewPlane_<ShowPanel>b__10_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_1823663b4,pCallback,(MethodInfo *)0x0);
      (__this->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReviewPlane$$Update @ 1809282f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__Update(ReviewPlane_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb4a8)();
  pUVar1 = (__this->fields).content;
  fVar4 = fVar4 * DAT_182366740;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb250 = pcVar2;
      (*pcVar2)(pUVar1,&local_38);
    }
    else {
      (*DAT_1826cb250)(pUVar1,&local_38);
    }
    local_28 = CONCAT44(fVar4 + local_38._4_4_,DAT_182366b04);
    local_20 = 0;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ca9c0 = pcVar2;
    }
    (*DAT_1826ca9c0)(pUVar1,&local_28);
    pUVar1 = (__this->fields).content;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_28 = 0;
      local_20 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb250 = pcVar2;
      }
      (*DAT_1826cb250)(pUVar1,&local_28);
      if (local_28._4_4_ < (__this->fields).yheight) {
        return;
      }
      (__this->fields).isUpdate = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReviewPlane$$.ctor @ 1809284c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane___ctor(ReviewPlane_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f0a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f9a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f9ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childgolist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ReviewPlane$$<OnInit>b__9_0 @ 180928570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__<OnInit>b__9_0(ReviewPlane_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4eeb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f9a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eeb = '\x01';
  }
  if ((__this->fields).closeBtn != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable();
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      FrameWork_GameManager__Release(pFVar1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xb,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReviewPlane$$<ShowPanel>b__10_0 @ 180928660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviewPlane__<ShowPanel>b__10_0(ReviewPlane_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).closeBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001809286ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


