// ==== RZCarWashUIPanel$$ShowPanel @ 181d964a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowPanel
               (RZCarWashUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZCarWashUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZCarWashUIPanel$$SetTrans @ 181d964c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__SetTrans(RZCarWashUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d5ab2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b76c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab2 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ResetUI @ 181d96650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ResetUI(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  CARGameManager_o *pCVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  CARClickState_array *pCVar8;
  undefined8 *puVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_CARClickState__o *pSVar15;
  CARClickState_o *pCVar16;
  longlong lVar17;
  int iVar18;
  float local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a0f == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b758 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0f = '\x01';
  }
  pUVar3 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar3);
  RZCarWashUIPanel__SetTrans(__this,false,(MethodInfo *)0x0);
  pCVar16 = (__this->fields).NowCcs;
  if (pCVar16 != (CARClickState_o *)0x0) {
    CARClickState__ClickToolBox(pCVar16,(MethodInfo *)0x0);
    (__this->fields).isTask = false;
    (__this->fields).curTime = 0.0;
    pUVar4 = (__this->fields).countdownText;
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(pUVar4);
      if (lVar12 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar12,1);
        pUVar4 = (__this->fields).countdownText;
        pCVar5 = CARGameManager_TypeInfo->static_fields->SP;
        if (pCVar5 != (CARGameManager_o *)0x0) {
          local_res8[0] = (pCVar5->fields).gameTime;
          uVar13 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar14 = STR__0__26dbc50;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar13);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar14 = System_String__FormatHelper(0,uVar14,&local_38,0);
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
            pUVar6 = (__this->fields).countdownAnima;
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cdea0 = pcVar11;
              }
              (*DAT_1826cdea0)(pUVar6,0);
              (__this->fields).isOverTime = false;
              pSVar15 = (__this->fields).ccsList;
              if (pSVar15 != (System_Collections_Generic_List_CARClickState__o *)0x0) {
                iVar18 = (pSVar15->fields)._size;
                if (0 < iVar18) {
                  System_Array__Clear((pSVar15->fields)._items,0,iVar18,0);
                  (pSVar15->fields)._size = 0;
                }
                piVar1 = &(pSVar15->fields)._version;
                *piVar1 = *piVar1 + 1;
              }
              pSVar15 = (System_Collections_Generic_List_CARClickState__o *)
                        FUN_18011e230(System_Collections_Generic_List<CARClickState>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar15,Method_System_Collections_Generic_List<CARClickState>__ctor__);
              (__this->fields).ccsList = pSVar15;
              iVar18 = 0;
              while (pUVar7 = (__this->fields).ToolBoxTrans,
                    pUVar7 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar11 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826ca918 = pcVar11;
                }
                iVar10 = (*DAT_1826ca918)(pUVar7);
                if (iVar10 <= iVar18) {
                  return;
                }
                pUVar7 = (__this->fields).ToolBoxTrans;
                if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar11 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cac48 = pcVar11;
                }
                lVar12 = (*DAT_1826cac48)(pUVar7,iVar18);
                if (lVar12 == 0) break;
                pCVar16 = (CARClickState_o *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar12,
                                     Method_UnityEngine_Component_GetComponent<CARClickState>__);
                if (pCVar16 == (CARClickState_o *)0x0) break;
                if (DAT_1826c5a51 == '\0') {
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcb0 + DAT_1826bf490)
                                ,*(undefined4 *)
                                  ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcb4 + DAT_1826bf490
                                  ),&local_58);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c5a51 = '\x01';
                }
                CARClickState_TypeInfo->static_fields->isCJ = false;
                CARClickState_TypeInfo->static_fields->isSG = false;
                CARClickState_TypeInfo->static_fields->isPQ = false;
                CARClickState_TypeInfo->static_fields->isPG = false;
                lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                   (pCVar16,Method_UnityEngine_Component_GetComponent<Button>__);
                if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0xf8) == 0)) break;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                          (*(longlong *)(lVar12 + 0xf8),0);
                lVar12 = *(longlong *)(lVar12 + 0xf8);
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar9 = Method_CARClickState_ClickToolBox__;
                *(undefined8 *)(lVar17 + 0x10) = *Method_CARClickState_ClickToolBox__;
                *(undefined8 **)(lVar17 + 0x28) = puVar9;
                *(CARClickState_o **)(lVar17 + 0x20) = pCVar16;
                if (lVar12 == 0) break;
                UnityEngine_Events_UnityEvent__AddListener(lVar12,lVar17,0);
                pSVar15 = (__this->fields).ccsList;
                if ((pSVar15 == (System_Collections_Generic_List_CARClickState__o *)0x0) ||
                   (pCVar8 = (pSVar15->fields)._items, pCVar8 == (CARClickState_array *)0x0)) break;
                iVar10 = (pSVar15->fields)._size;
                if (iVar10 == (int)pCVar8->max_length) {
                  puVar9 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<CARClickState>_Add__ + 0x18)
                              + 0xc0) + 0x60);
                  (*(code *)*puVar9)(pSVar15,iVar10 + 1,puVar9);
                }
                pCVar8 = (pSVar15->fields)._items;
                uVar2 = (pSVar15->fields)._size;
                (pSVar15->fields)._size = uVar2 + 1;
                if (pCVar8 == (CARClickState_array *)0x0) break;
                if ((uint)pCVar8->max_length <= uVar2) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pCVar8->m_Items[(int)uVar2] = pCVar16;
                piVar1 = &(pSVar15->fields)._version;
                *piVar1 = *piVar1 + 1;
                if (iVar18 == 0) {
                  CARClickState__OnClick(pCVar16,(MethodInfo *)0x0);
                }
                iVar18 = iVar18 + 1;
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


// ==== RZCarWashUIPanel$$Update @ 181d96bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__Update(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad2 = '\x01';
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar1->fields).enable == false) {
    return;
  }
  RZCarWashUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZCarWashUIPanel$$UnClickState @ 181d96c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__UnClickState(RZCarWashUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  CARClickState_o *__this_00;
  System_Collections_Generic_List_CARClickState__o *pSVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar2 = 0;
  if (DAT_1826d5a80 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a80 = '\x01';
  }
  if (value == (__this->fields).nowstate) {
    return;
  }
  (__this->fields).nowstate = value;
  pSVar1 = (__this->fields).ccsList;
  if (pSVar1 != (System_Collections_Generic_List_CARClickState__o *)0x0) {
    lVar3 = 0x20;
    do {
      if ((pSVar1->fields)._size <= (int)uVar2) {
        return;
      }
      if (uVar2 != value) {
        if (pSVar1 == (System_Collections_Generic_List_CARClickState__o *)0x0) break;
        if ((uint)(pSVar1->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(CARClickState_o **)
                     ((longlong)((pSVar1->fields)._items)->m_Items + lVar3 + -0x20);
        if (__this_00 == (CARClickState_o *)0x0) break;
        CARClickState__UnClick(__this_00,(MethodInfo *)0x0);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
      pSVar1 = (__this->fields).ccsList;
    } while (pSVar1 != (System_Collections_Generic_List_CARClickState__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowTips @ 181d96d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowTips(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ab1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab1 = '\x01';
  }
  pUVar1 = (__this->fields).ToolsTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar4,1);
      pUVar1 = (__this->fields).ToolsTipTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
        if (cVar2 != '\0') {
          if (lVar4 == 0) goto LAB_181d96f01;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdea0 = pcVar3;
          }
          (*DAT_1826cdea0)(lVar4,1);
          UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
        }
        return;
      }
    }
  }
LAB_181d96f01:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowStatusBar @ 181d96f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowStatusBar(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  RZCarCtrl_o *pRVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_res18 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d5a20 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b780 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a20 = '\x01';
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if ((pCVar1 != (CARGameManager_o *)0x0) &&
     (pRVar2 = (pCVar1->fields).carCtrl, pRVar2 != (RZCarCtrl_o *)0x0)) {
    fVar11 = RZCarCtrl__get_SumMat(pRVar2,(MethodInfo *)0x0);
    pRVar2 = (pCVar1->fields).carCtrl;
    if (pRVar2 != (RZCarCtrl_o *)0x0) {
      fVar12 = RZCarCtrl__get_NowMat(pRVar2,(MethodInfo *)0x0);
      pRVar2 = (pCVar1->fields).carCtrl;
      if (pRVar2 != (RZCarCtrl_o *)0x0) {
        fVar13 = RZCarCtrl__get_SumMat(pRVar2,(MethodInfo *)0x0);
        fVar13 = (fVar11 - fVar12) / fVar13;
        pUVar3 = (__this->fields).WashBar;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(pUVar3,fVar13);
          pUVar4 = (__this->fields).WashText;
          if (DAT_182365f40 <= fVar13) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar7 == (System_Object_array *)0x0) goto LAB_181d974a1;
            if ((STR____2700da8 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(STR____2700da8,(((pSVar7->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar7->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar7->m_Items[0] = STR____2700da8;
            if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d974a1;
            LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          }
          else {
            local_res18[0] = (int)(fVar13 * DAT_1823666f8);
            uVar5 = FUN_18011de60(int_TypeInfo,local_res18);
            uVar10 = STR__0___26d6400;
            local_78 = 0;
            uStack_70 = 0;
            local_68 = 0;
            uStack_60 = 0;
            FUN_181694ea0(&local_78,uVar5);
            local_58 = (undefined4)local_78;
            uStack_54 = local_78._4_4_;
            uStack_50 = (undefined4)uStack_70;
            uStack_4c = uStack_70._4_4_;
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            System_String__FormatHelper(0,uVar10,&local_58,0);
          }
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4);
            pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
            if (pCVar1 != (CARGameManager_o *)0x0) {
              fVar11 = CARGameManager__get_SumSticker(pCVar1,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).StickerBar;
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar3,fVar11);
                fVar12 = DAT_182365f50;
                pUVar4 = (__this->fields).StickerText;
                if (fVar11 < DAT_182365f50) {
                  local_res18[0] = (int)(fVar11 * DAT_1823666f8);
                  uVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                  uVar10 = STR__0___26d6400;
                  local_78 = 0;
                  uStack_70 = 0;
                  local_68 = 0;
                  uStack_60 = 0;
                  FUN_181694ea0(&local_78,uVar5);
                  local_58 = (undefined4)local_78;
                  uStack_54 = local_78._4_4_;
                  uStack_50 = (undefined4)uStack_70;
                  uStack_4c = uStack_70._4_4_;
                  local_48 = (undefined4)local_68;
                  uStack_44 = local_68._4_4_;
                  uStack_40 = (undefined4)uStack_60;
                  uStack_3c = uStack_60._4_4_;
                  System_String__FormatHelper(0,uVar10,&local_58,0);
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar7 == (System_Object_array *)0x0) goto LAB_181d974a1;
                  if ((STR____2700da8 != (Il2CppObject *)0x0) &&
                     (lVar8 = FUN_18011e180(STR____2700da8,(((pSVar7->obj).klass)->_1).element_class
                                           ), lVar8 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if ((int)pSVar7->max_length == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  pSVar7->m_Items[0] = STR____2700da8;
                  if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d974a1;
                  LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                }
                if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4);
                  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
                  if ((pCVar1 != (CARGameManager_o *)0x0) &&
                     (pRVar2 = (pCVar1->fields).carCtrl, pRVar2 != (RZCarCtrl_o *)0x0)) {
                    fVar11 = RZCarCtrl__get_SumSprayMat(pRVar2,(MethodInfo *)0x0);
                    pRVar2 = (pCVar1->fields).carCtrl;
                    if (pRVar2 != (RZCarCtrl_o *)0x0) {
                      fVar13 = RZCarCtrl__get_NowSprayMat(pRVar2,(MethodInfo *)0x0);
                      pRVar2 = (pCVar1->fields).carCtrl;
                      if (pRVar2 != (RZCarCtrl_o *)0x0) {
                        fVar14 = RZCarCtrl__get_SumSprayMat(pRVar2,(MethodInfo *)0x0);
                        fVar14 = (fVar11 - fVar13) / fVar14;
                        pUVar3 = (__this->fields).PaintBar;
                        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                          UnityEngine_UI_Image__set_fillAmount(pUVar3,fVar14);
                          pUVar4 = (__this->fields).PaintText;
                          if (fVar14 < fVar12) {
                            local_res18[0] = (int)(fVar14 * DAT_1823666f8);
                            uVar5 = FUN_18011de60(int_TypeInfo,local_res18);
                            uVar10 = STR__0___26d6400;
                            local_78 = 0;
                            uStack_70 = 0;
                            local_68 = 0;
                            uStack_60 = 0;
                            FUN_181694ea0(&local_78,uVar5);
                            local_58 = (undefined4)local_78;
                            uStack_54 = local_78._4_4_;
                            uStack_50 = (undefined4)uStack_70;
                            uStack_4c = uStack_70._4_4_;
                            local_48 = (undefined4)local_68;
                            uStack_44 = local_68._4_4_;
                            uStack_40 = (undefined4)uStack_60;
                            uStack_3c = uStack_60._4_4_;
                            pSVar9 = (System_String_o *)
                                     System_String__FormatHelper(0,uVar10,&local_58,0);
                          }
                          else {
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar7 == (System_Object_array *)0x0) goto LAB_181d974a1;
                            if ((STR____2700da8 != (Il2CppObject *)0x0) &&
                               (lVar8 = FUN_18011e180(STR____2700da8,
                                                      (((pSVar7->obj).klass)->_1).element_class),
                               lVar8 == 0)) {
                              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            if ((int)pSVar7->max_length == 0) {
                              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            pSVar7->m_Items[0] = STR____2700da8;
                            if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d974a1;
                            pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                          }
                          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d9748a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar4,pSVar9,(pUVar4->klass->vtable)._75_set_text.method);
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
    }
  }
LAB_181d974a1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowCountdownText @ 181d97500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowCountdownText(RZCarWashUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a3d == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b77c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a3d = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res10[0] = time;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_N0__271ac18;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d97600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZCarWashUIPanel$$Loading @ 181d97610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__Loading(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  CARGameManager_o *pCVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Color_o *pUVar8;
  code *pcVar9;
  float fVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826d5a65 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b754 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a65 = '\x01';
  }
  RZCarWashUIPanel__ShowStatusBar(__this,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).countdownImg;
  pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar3 != (CARGameManager_o *)0x0) {
    CARGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
    if ((CARGameManager_TypeInfo->static_fields->SP != (CARGameManager_o *)0x0) &&
       (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,CARGameManager_TypeInfo->static_fields,0);
      pUVar4 = (__this->fields).countdownText;
      pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
      if (pCVar3 != (CARGameManager_o *)0x0) {
        local_res8[0] = CARGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
        uVar6 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar7 = STR__0_N0__271ac18;
        local_58.r = 0.0;
        local_58.g = 0.0;
        local_58.b = 0.0;
        local_58.a = 0.0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar6);
        local_38 = local_58.r;
        fStack_34 = local_58.g;
        fStack_30 = local_58.b;
        fStack_2c = local_58.a;
        local_28 = local_48;
        uStack_20 = uStack_40;
        uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar7,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).countdownImg;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar8 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_58,
                                ((pUVar2->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar8->fields).r;
            uVar7._4_4_ = (pUVar8->fields).g;
            uVar6._0_4_ = (pUVar8->fields).b;
            uVar6._4_4_ = (pUVar8->fields).a;
            pUVar4 = (__this->fields).countdownText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              local_58._0_8_ = uVar7;
              local_58._8_8_ = uVar6;
              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                        (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
              pUVar2 = (__this->fields).countdownImg;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                local_58._0_8_ = uVar7;
                local_58._8_8_ = uVar6;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
                pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
                if (pCVar3 != (CARGameManager_o *)0x0) {
                  fVar10 = CARGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overtime;
                  if ((float)iVar1 < fVar10) {
                    return;
                  }
                  (__this->fields).overtime = iVar1 + -1;
                  pUVar5 = (__this->fields).countdownAnima;
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar9;
                    }
                    (*DAT_1826cdea0)(pUVar5,1);
                    pUVar5 = (__this->fields).countdownAnima;
                    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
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


// ==== RZCarWashUIPanel$$ShowTask @ 181d97910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowTask
               (RZCarWashUIPanel_o *__this,int32_t count,int32_t number,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  CARGameManager_o *pCVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  code *pcVar12;
  undefined8 uVar13;
  UnityEngine_UI_Text_o *pUVar14;
  MethodInfo *pMVar15;
  UnityEngine_UI_Text_c *pUVar16;
  float local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a11 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b78c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a11 = '\x01';
  }
  if (count < number) {
    pUVar14 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR______2726bb0 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR______2726bb0,(((pSVar7->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar7->m_Items[0] = STR______2726bb0;
          if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d98148;
          pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[6] = (longlong)pSVar9;
          if ((STR____26d6710 != 0) &&
             (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[7] = STR____26d6710;
          local_res10[0] = (float)count;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar10 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 5) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[8] = lVar8;
          if ((STR___2712dd8 != 0) &&
             (lVar8 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 6) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[9] = STR___2712dd8;
          local_res10[0] = (float)number;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar10 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 7) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[10] = lVar8;
          if ((STR___27058c8 != 0) &&
             (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(plVar5 + 3) < 8) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar5[0xb] = STR___27058c8;
          uVar11 = System_String__Concat(plVar5,0);
          if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d98148;
          pUVar16 = pUVar14->klass;
          pMVar15 = (pUVar16->vtable)._75_set_text.method;
LAB_181d97ca3:
                    /* WARNING: Could not recover jumptable at 0x000181d97cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar16->vtable)._75_set_text.methodPtr)(pUVar14,uVar11,pMVar15);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181d98148;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar8 == 0) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar8 == 0)) goto LAB_181d98148;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d25c0 = pcVar12;
      }
      (*DAT_1826d25c0)(lVar8,1);
    }
    (__this->fields).isTask = true;
    pUVar14 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR______2726bb0 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR______2726bb0,(((pSVar7->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar7->m_Items[0] = STR______2726bb0;
          if (pLVar6 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
            if ((pSVar9 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar5 + 3) < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar5[6] = (longlong)pSVar9;
            if ((STR____26d6710 != 0) &&
               (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
            {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar5 + 3) < 4) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar5[7] = STR____26d6710;
            pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar8 = FUN_18011e180(STR_____2711230,(((pSVar7->obj).klass)->_1).element_class),
                 lVar8 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar7->m_Items[0] = STR_____2711230;
              if (pLVar6 != (LanguageTools_o *)0x0) {
                pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                if ((pSVar9 != (System_String_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar5 + 3) < 5) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar5[8] = (longlong)pSVar9;
                if ((STR___27058c8 != 0) &&
                   (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0
                   )) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar5 + 3) < 6) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar5[9] = STR___27058c8;
                uVar11 = System_String__Concat(plVar5,0);
                if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                            (pUVar14,uVar11,(pUVar14->klass->vtable)._75_set_text.method);
                  pUVar14 = (__this->fields).wagesText;
                  pCVar4 = CARGameManager_TypeInfo->static_fields->SP;
                  if (pCVar4 != (CARGameManager_o *)0x0) {
                    local_res10[0] =
                         SmallBaseManager__GetBaseMoney
                                   ((pCVar4->fields).super.workID,(MethodInfo *)0x0);
                    uVar13 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = STR__0_N0__271ac18;
                    local_58 = 0;
                    uStack_50 = 0;
                    local_48 = 0;
                    uStack_40 = 0;
                    FUN_181694ea0(&local_58,uVar13);
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    local_28 = (undefined4)local_48;
                    uStack_24 = local_48._4_4_;
                    uStack_20 = (undefined4)uStack_40;
                    uStack_1c = uStack_40._4_4_;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_38,0);
                    if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                      pUVar16 = pUVar14->klass;
                      pMVar15 = (pUVar16->vtable)._75_set_text.method;
                      goto LAB_181d97ca3;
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
LAB_181d98148:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowAddKPIAnima @ 181d983c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowAddKPIAnima
               (RZCarWashUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  int32_t local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5a44 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b774 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a44 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZCarWashUIPanel_<>c__DisplayClass55_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      if (lVar11 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 != 0) {
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = addmoney;
          uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar8 = STR___0__2721e20;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694ea0(&local_68,uVar7);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
            if (pIVar6[1].klass != (Il2CppClass *)0x0) {
              lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pIVar6[1].klass,
                                  Method_UnityEngine_GameObject_GetComponent<Animator>__);
              if (lVar11 != 0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdea0 = pcVar10;
                }
                (*DAT_1826cdea0)(lVar11,1);
                UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar4->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar5 = Method_RZCarWashUIPanel_<>c__DisplayClass55_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZCarWashUIPanel_<>c__DisplayClass55_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar5;
                  (pCallback->fields).super.super.m_target = pIVar6;
                  if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$HideStatusTrans @ 181d98740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__HideStatusTrans
               (RZCarWashUIPanel_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  float val;
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *objTrans;
  undefined8 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  val = DAT_182365e44;
  iVar5 = 0;
  if (trans != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca918 = pcVar2;
      }
      iVar1 = (*DAT_1826ca918)(trans);
      if (iVar1 <= iVar5) {
        local_28 = 0x3f4ccccd;
        local_24 = 0x3f4ccccd;
        local_20 = 0x3f4ccccd;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar2;
        }
        (*DAT_1826cae70)(trans,&local_28);
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(trans,iVar5);
      if (lVar3 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      objTrans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(lVar3);
      RZCarWashUIPanel__SetTextOrImageA(__this,objTrans,val,(MethodInfo *)0x0);
      iVar5 = iVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowStatusTrans @ 181d988f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowStatusTrans
               (RZCarWashUIPanel_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  float val;
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *objTrans;
  undefined8 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  val = DAT_182365f50;
  iVar5 = 0;
  if (trans != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca918 = pcVar2;
      }
      iVar1 = (*DAT_1826ca918)(trans);
      if (iVar1 <= iVar5) {
        local_28 = 0x3f800000;
        local_24 = 0x3f800000;
        local_20 = 0x3f800000;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar2;
        }
        (*DAT_1826cae70)(trans,&local_28);
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(trans,iVar5);
      if (lVar3 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      objTrans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(lVar3);
      RZCarWashUIPanel__SetTextOrImageA(__this,objTrans,val,(MethodInfo *)0x0);
      iVar5 = iVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$SetTextOrImageA @ 181d98aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__SetTextOrImageA
               (RZCarWashUIPanel_o *__this,UnityEngine_Transform_o *objTrans,float val,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826d5adc == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b764 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5adc = '\x01';
  }
  if (objTrans == (UnityEngine_Transform_o *)0x0) {
LAB_181d98d0b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar5 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (objTrans,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(plVar5,0,0);
  if (cVar4 == '\0') {
    plVar5 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (objTrans,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(plVar5,0,0);
    if (cVar4 == '\0') {
      return;
    }
    if (plVar5 == (longlong *)0x0) goto LAB_181d98d0b;
    puVar6 = (undefined4 *)
             (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar2 = *puVar6;
    lVar7 = (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar3 = *(undefined4 *)(lVar7 + 4);
    lVar7 = (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar1 = *(undefined4 *)(lVar7 + 8);
    lVar7 = *plVar5;
    local_58 = CONCAT44(uVar3,uVar2);
    uVar8 = *(undefined8 *)(lVar7 + 0x2a8);
  }
  else {
    if (plVar5 == (longlong *)0x0) goto LAB_181d98d0b;
    puVar6 = (undefined4 *)
             (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar2 = *puVar6;
    lVar7 = (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar3 = *(undefined4 *)(lVar7 + 4);
    lVar7 = (**(code **)(*plVar5 + 0x290))(&local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    uVar1 = *(undefined4 *)(lVar7 + 8);
    lVar7 = *plVar5;
    local_58 = CONCAT44(uVar3,uVar2);
    uVar8 = *(undefined8 *)(lVar7 + 0x2a8);
  }
  uStack_50 = CONCAT44(val,uVar1);
  (**(code **)(lVar7 + 0x2a0))(plVar5,&local_58,uVar8);
  return;
}


// ==== RZCarWashUIPanel$$ShowUIMouse @ 181d98d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowUIMouse(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  GeneralUIFollow_o *pGVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Vector2_o UVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a34 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b79c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a34 = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cde10 = pcVar2;
  }
  (*DAT_1826cde10)(0);
  if ((__this->fields).Mouse != (GeneralUIFollow_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>();
    pGVar1 = (__this->fields).Mouse;
    if (pGVar1 != (GeneralUIFollow_o *)0x0) {
      UVar4 = GeneralUIFollow__GetVector2(pGVar1,(MethodInfo *)0x0);
      if (lVar3 != 0) {
        local_res18[0] = UVar4;
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced28 = pcVar2;
        }
        (*DAT_1826ced28)(lVar3,local_res18);
        pGVar1 = (__this->fields).Mouse;
        if (pGVar1 != (GeneralUIFollow_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(pGVar1);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar2;
            }
                    /* WARNING: Could not recover jumptable at 0x000181d98ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar3,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$HideUIMouse @ 181d98f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__HideUIMouse(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  GeneralUIFollow_o *pGVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde10 = pcVar2;
  }
  (*DAT_1826cde10)(1);
  pGVar1 = (__this->fields).Mouse;
  if (pGVar1 != (GeneralUIFollow_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pGVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000181d98fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ChangeNowStartPos @ 181d99000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ChangeNowStartPos
               (RZCarWashUIPanel_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  GeneralUIFollow_o *__this_00;
  CARGameManager_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *_canvas;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a38 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b74c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a38 = '\x01';
  }
  __this_00 = (__this->fields).Mouse;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cabe8 = pcVar2;
    }
    _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar3);
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if ((pCVar1 != (CARGameManager_o *)0x0) && (__this_00 != (GeneralUIFollow_o *)0x0)) {
      GeneralUIFollow__Init(__this_00,trans,_canvas,(pCVar1->fields).m_camera,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$ShowLRBtn @ 181d99160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__ShowLRBtn(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ABtnLeft;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
      (*DAT_1826ccce0)(lVar3,1);
      pUVar1 = (__this->fields).DBtnRight;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181d99255. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$HideLRBtn @ 181d992c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__HideLRBtn(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ABtnLeft;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
      (*DAT_1826ccce0)(lVar3,0);
      pUVar1 = (__this->fields).DBtnRight;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181d993b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$OnMouseDownLeft @ 181d99420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__OnMouseDownLeft(RZCarWashUIPanel_o *__this,bool isLight,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  
  pUVar1 = (__this->fields).ABtnLeft;
  if (isLight) {
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields).BtnLight,0);
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields).BtnDrak,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$OnMouseDownRight @ 181d99470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel__OnMouseDownRight(RZCarWashUIPanel_o *__this,bool isLight,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  
  pUVar1 = (__this->fields).DBtnRight;
  if (isLight) {
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields).BtnLight,0);
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields).BtnDrak,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarWashUIPanel$$.ctor @ 181d994c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel___ctor(RZCarWashUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZCarWashUIPanel.<>c__DisplayClass55_0$$<ShowAddKPIAnima>b__0 @ 181d994e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarWashUIPanel_<>c__DisplayClass55_0__<ShowAddKPIAnima>b__0
               (RZCarWashUIPanel___c__DisplayClass55_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a7f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x528f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x528f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7f = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


