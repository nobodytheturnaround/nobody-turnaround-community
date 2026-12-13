// ==== Pool8BallGameUIPanel$$HidePanel @ 1806a2780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__HidePanel(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4022 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4022 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x83,(MethodInfo *)0x0);
  return;
}


// ==== Pool8BallGameUIPanel$$ResetUI @ 1806a2830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ResetUI(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4017 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4017 = '\x01';
  }
  pUVar1 = (__this->fields).CtDownImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    local_28._0_4_ = (__this->fields).StartColor.fields.r;
    local_28._4_4_ = (__this->fields).StartColor.fields.g;
    uStack_20._0_4_ = (__this->fields).StartColor.fields.b;
    uStack_20._4_4_ = (__this->fields).StartColor.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
    pUVar2 = (__this->fields).CountinueDownText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      local_28._0_4_ = (__this->fields).StartColor.fields.r;
      local_28._4_4_ = (__this->fields).StartColor.fields.g;
      uStack_20._0_4_ = (__this->fields).StartColor.fields.b;
      uStack_20._4_4_ = (__this->fields).StartColor.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_28);
      pSVar4 = (System_Collections_Generic_List_Transform__o *)
               FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar4,Method_System_Collections_Generic_List<Transform>__ctor__);
      (__this->fields).balls = pSVar4;
      pUVar2 = (__this->fields).HelpTipText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar6 = (__this->fields).helpWord;
      if (pars != (System_Object_array *)0x0) {
        if (pSVar6 != (System_String_o *)0x0) {
          lVar5 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar6;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar6,(pUVar2->klass->vtable)._75_set_text.method);
            Pool8BallGameUIPanel__UIResetBallTrans(__this,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).HelpText;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar5 = (*DAT_1826cda70)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar5);
                pUVar3 = (__this->fields).settlementTrans;
                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  lVar5 = (*DAT_1826cda70)(pUVar3);
                  if (lVar5 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826ccce0 = pcVar7;
                    }
                    (*DAT_1826ccce0)(lVar5);
                    pUVar3 = (__this->fields).StartTipsPanel;
                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar7 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cda70 = pcVar7;
                      }
                      lVar5 = (*DAT_1826cda70)(pUVar3);
                      if (lVar5 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826ccce0 = pcVar7;
                        }
                        (*DAT_1826ccce0)(lVar5);
                        Pool8BallGameUIPanel__HideBlackTrans(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowTip @ 1806a2c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowTip
               (Pool8BallGameUIPanel_o *__this,bool isKeyboard,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).KeyboardTipText;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
      (*DAT_1826ccce0)(lVar3,isKeyboard);
      pUVar1 = (__this->fields).MouseTipText;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001806a2d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,!isKeyboard);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$SetTrans @ 1806a2d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__SetTrans(Pool8BallGameUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826c4098 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4098 = '\x01';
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


// ==== Pool8BallGameUIPanel$$ShowBallPic @ 1806a2f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowBallPic
               (Pool8BallGameUIPanel_o *__this,int32_t _targetID,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  UnityEngine_Sprite_array *pUVar4;
  System_Object_array *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  undefined8 *puVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  longlong *plVar14;
  UnityEngine_Transform_o *pUVar15;
  int iVar16;
  int local_res8 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  System_Object_array *local_30;
  
  if (DAT_1826c405f == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b7c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405f = '\x01';
  }
  pUVar15 = (__this->fields).ballPic;
  if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pUVar15);
    if (lVar10 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,1);
      pSVar3 = (__this->fields).balls;
      if (pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0) {
        iVar16 = (pSVar3->fields)._size;
        if (0 < iVar16) {
          System_Array__Clear((pSVar3->fields)._items,0,iVar16,0);
          (pSVar3->fields)._size = 0;
        }
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar16 = 0;
        while (pUVar15 = (__this->fields).ballPic, pUVar15 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ca918 = pcVar9;
          }
          iVar8 = (*DAT_1826ca918)(pUVar15);
          pUVar15 = (__this->fields).ballPic;
          if (iVar8 + -1 <= iVar16) {
            if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ca918 = pcVar9;
              }
              iVar16 = (*DAT_1826ca918)(pUVar15);
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cac48 = pcVar9;
              }
              lVar10 = (*DAT_1826cac48)(pUVar15,iVar16 + -1);
              if (lVar10 != 0) {
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac48 = pcVar9;
                }
                lVar10 = (*DAT_1826cac48)(lVar10,0);
                if (lVar10 != 0) {
                  lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
                  pUVar15 = (__this->fields).ballPic;
                  if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826ca918 = pcVar9;
                      iVar16 = (*pcVar9)(pUVar15);
                    }
                    else {
                      iVar16 = (*DAT_1826ca918)(pUVar15);
                    }
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cac48 = pcVar9;
                    }
                    lVar11 = (*DAT_1826cac48)(pUVar15,iVar16 + -1);
                    if (lVar11 != 0) {
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar9 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cac48 = pcVar9;
                      }
                      lVar11 = (*DAT_1826cac48)(lVar11,1);
                      if (lVar11 != 0) {
                        plVar12 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar11,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        pUVar4 = (__this->fields).ballsImg;
                        if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
                          if ((uint)pUVar4->max_length < 8) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          if (lVar10 != 0) {
                            UnityEngine_UI_Image__set_sprite(lVar10,pUVar4->m_Items[7],0);
                            if (plVar12 != (longlong *)0x0) {
                              (**(code **)(*plVar12 + 0x5e0))
                                        (plVar12,STR_8_26e1dc0,*(undefined8 *)(*plVar12 + 0x5e8));
                              pSVar3 = (__this->fields).balls;
                              pUVar15 = (__this->fields).ballPic;
                              if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                                if (DAT_1826ca918 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826ca918 = pcVar9;
                                }
                                iVar16 = (*DAT_1826ca918)(pUVar15);
                                if (DAT_1826cac48 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cac48 = pcVar9;
                                }
                                pUVar15 = (UnityEngine_Transform_o *)
                                          (*DAT_1826cac48)(pUVar15,iVar16 + -1);
                                if ((pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0)
                                   && (pUVar6 = (pSVar3->fields)._items,
                                      pUVar6 != (UnityEngine_Transform_array *)0x0)) {
                                  iVar16 = (pSVar3->fields)._size;
                                  if (iVar16 == (int)pUVar6->max_length) {
                                    puVar7 = *(undefined8 **)
                                              (*(longlong *)
                                                (*(longlong *)
                                                  (
                                                  Method_System_Collections_Generic_List<Transform>_Add__
                                                  + 0x18) + 0xc0) + 0x60);
                                    (*(code *)*puVar7)(pSVar3,iVar16 + 1,puVar7);
                                  }
                                  pUVar6 = (pSVar3->fields)._items;
                                  uVar2 = (pSVar3->fields)._size;
                                  (pSVar3->fields)._size = uVar2 + 1;
                                  if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
                                    if ((uint)pUVar6->max_length <= uVar2) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    pUVar6->m_Items[(int)uVar2] = pUVar15;
                                    piVar1 = &(pSVar3->fields)._version;
                                    *piVar1 = *piVar1 + 1;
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
            break;
          }
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar10 = (*DAT_1826cac48)(pUVar15,iVar16);
          if (lVar10 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar10 = (*DAT_1826cac48)(lVar10,0);
          if (lVar10 == 0) break;
          lVar10 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
          pUVar15 = (__this->fields).ballPic;
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar11 = (*DAT_1826cac48)(pUVar15,iVar16);
          if (lVar11 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar11 = (*DAT_1826cac48)(lVar11,1);
          if (lVar11 == 0) break;
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          pUVar4 = (__this->fields).ballsImg;
          if (pUVar4 == (UnityEngine_Sprite_array *)0x0) break;
          iVar8 = iVar16 + _targetID;
          if ((uint)pUVar4->max_length <= iVar8 - 1U) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (lVar10 == 0) break;
          UnityEngine_UI_Image__set_sprite(lVar10,pUVar4->m_Items[(longlong)iVar8 + -1],0);
          local_res8[0] = iVar8;
          uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
          lVar10 = STR__0__26dbc50;
          if (DAT_1826cd70c == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cd70c = '\x01';
          }
          if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(System_ParamsArray_TypeInfo);
          }
          pSVar5 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
          if (DAT_1826c7ae1 == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7ae1 = '\x01';
          }
          if (lVar10 == 0) {
            uVar13 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar13,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,Method_System_String_FormatHelper__);
          }
          if (pSVar5 == (System_Object_array *)0x0) break;
          lVar11 = System_Text_StringBuilderCache__Acquire
                             (*(int *)(lVar10 + 0x10) + (int)pSVar5->max_length * 8,0);
          if (lVar11 == 0) break;
          local_40 = 0;
          local_38 = 0;
          local_48 = uVar13;
          local_30 = pSVar5;
          plVar14 = (longlong *)
                    System_Text_StringBuilder__AppendFormatHelper(lVar11,0,lVar10,&local_48,0);
          if (plVar14 == (longlong *)0x0) break;
          uVar13 = (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
          System_Text_StringBuilderCache__Release(plVar14,0);
          if (plVar12 == (longlong *)0x0) break;
          (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar13);
          pSVar3 = (__this->fields).balls;
          pUVar15 = (__this->fields).ballPic;
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          pUVar15 = (UnityEngine_Transform_o *)(*DAT_1826cac48)(pUVar15,iVar16);
          if ((pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) ||
             (pUVar6 = (pSVar3->fields)._items, pUVar6 == (UnityEngine_Transform_array *)0x0))
          break;
          iVar8 = (pSVar3->fields)._size;
          if (iVar8 == (int)pUVar6->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<Transform>_Add__ + 0x18) + 0xc0)
                        + 0x60))(pSVar3,iVar8 + 1);
          }
          pUVar6 = (pSVar3->fields)._items;
          uVar2 = (pSVar3->fields)._size;
          (pSVar3->fields)._size = uVar2 + 1;
          if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
          if ((uint)pUVar6->max_length <= uVar2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pUVar6->m_Items[(int)uVar2] = pUVar15;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar16 = iVar16 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowHelpPanel @ 1806a3930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowHelpPanel(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4004 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4004 = '\x01';
  }
  pUVar1 = (__this->fields).HelpText;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,1);
      pUVar1 = (__this->fields).HelpText;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(pUVar1);
        if (lVar4 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac48 = pcVar3;
          }
          lVar4 = (*DAT_1826cac48)(lVar4,0);
          if (lVar4 != 0) {
            lVar4 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
            if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xf8) != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar4 + 0xf8),0);
              lVar4 = *(longlong *)(lVar4 + 0xf8);
              lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_Pool8BallGameUIPanel________________;
              *(undefined8 *)(lVar5 + 0x10) =
                   *Method_Pool8BallGameUIPanel________________;
              *(undefined8 **)(lVar5 + 0x28) = puVar2;
              *(Pool8BallGameUIPanel_o **)(lVar5 + 0x20) = __this;
              if (lVar4 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar4,lVar5,0);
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


// ==== Pool8BallGameUIPanel$$������������� @ 1806a3b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel_______________
               (Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4092 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4092 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 != (PoolGameManager_o *)0x0) {
    (pPVar1->fields).isClick = false;
    pUVar2 = (__this->fields).HelpText;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar2);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(lVar5,0);
        pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
        if (pPVar1 != (PoolGameManager_o *)0x0) {
          (pPVar1->fields).ESC = false;
          (pPVar1->fields).isGetDonw = false;
          pUVar3 = (pPVar1->fields).audioBGM;
          if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(pUVar3,1);
            if (DAT_1826c405c == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c10 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c14 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c405c = '\x01';
            }
            lVar5 = FUN_18011e230(PoolGameManager_<DelayContinue>d__102_TypeInfo);
            *(undefined4 *)(lVar5 + 0x10) = 0;
            *(PoolGameManager_o **)(lVar5 + 0x20) = pPVar1;
            UnityEngine_MonoBehaviour__StartCoroutine(pPVar1,lVar5,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$UIResetBallTrans @ 1806a3da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__UIResetBallTrans(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  pUVar1 = (__this->fields).ballPic;
  iVar6 = 0;
  do {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_1806a3f8d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    pUVar1 = (__this->fields).ballPic;
    if (iVar2 <= iVar6) {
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
                    /* WARNING: Could not recover jumptable at 0x0001806a3f8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,0);
          return;
        }
      }
      goto LAB_1806a3f8d;
    }
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806a3f8d;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar1,iVar6);
    if (lVar4 == 0) goto LAB_1806a3f8d;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(lVar4);
    if (lVar4 == 0) goto LAB_1806a3f8d;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(lVar4);
    if (lVar4 == 0) goto LAB_1806a3f8d;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4);
    pUVar1 = (__this->fields).ballPic;
    iVar6 = iVar6 + 1;
  } while( true );
}


// ==== Pool8BallGameUIPanel$$HideOrShowBallPic @ 1806a4040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__HideOrShowBallPic
               (Pool8BallGameUIPanel_o *__this,int32_t _id,bool isShow,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c404c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404c = '\x01';
  }
  iVar4 = 9;
  if (_id < 9) {
    iVar4 = 1;
  }
  uVar8 = _id - iVar4;
  pSVar2 = (__this->fields).balls;
  if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    if (((int)uVar1 < (int)uVar8) || ((int)uVar8 < 0)) {
      return;
    }
    if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar8];
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      lVar5 = UnityEngine_Transform__GetChild(pUVar3,2);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          UnityEngine_GameObject__SetActive(lVar5,1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowAddKPIAnima @ 1806a4170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowAddKPIAnima
               (Pool8BallGameUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  PoolGameManager_o *pPVar4;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  UnityEngine_Events_UnityAction_o *_action;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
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
  
  if (DAT_1826c403d == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b74 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403d = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(Pool8BallGameUIPanel_<>c__DisplayClass39_0_TypeInfo);
  pUVar1 = (__this->fields).ScoreText;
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
      if (addmoney < 1) {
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
        if (lVar11 == 0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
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
        if (plVar12 == (longlong *)0x0) goto LAB_1806a46ff;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        uVar13 = _DAT_182366fc0;
        uVar14 = _UNK_182366fc4;
        uVar15 = _UNK_182366fc8;
        uVar16 = _UNK_182366fcc;
      }
      else {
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
        if (lVar11 == 0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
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
        if (plVar12 == (longlong *)0x0) goto LAB_1806a46ff;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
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
        if (lVar11 == 0) goto LAB_1806a46ff;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        uVar13 = _DAT_182367030;
        uVar14 = _UNK_182367034;
        uVar15 = _UNK_182367038;
        uVar16 = _UNK_18236703c;
      }
      if (plVar12 != (longlong *)0x0) {
        local_68 = CONCAT44(uVar14,uVar13);
        uStack_60 = CONCAT44(uVar16,uVar15);
        (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_68,*(undefined8 *)(*plVar12 + 0x2a8));
        if (pIVar6[1].klass != (Il2CppClass *)0x0) {
          lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pIVar6[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__
                             );
          if (lVar11 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdea0 = pcVar10;
            }
            (*DAT_1826cdea0)(lVar11,1);
            UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
            pPVar4 = PoolGameManager_TypeInfo->static_fields->SP;
            if (pPVar4 != (PoolGameManager_o *)0x0) {
              __this_00 = (pPVar4->fields).acitons;
              _action = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar5 = Method_Pool8BallGameUIPanel_<>c__DisplayClass39_0_<ShowAddKPIAnima>b__0__;
              (_action->fields).super.super.method_ptr =
                   *Method_Pool8BallGameUIPanel_<>c__DisplayClass39_0_<ShowAddKPIAnima>b__0__;
              (_action->fields).super.super.method = (intptr_t)piVar5;
              (_action->fields).super.super.m_target = pIVar6;
              if (__this_00 != (VariableDelayAction_o *)0x0) {
                VariableDelayAction__SetEvent(__this_00,DAT_182365fc8,_action,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1806a46ff:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$Update @ 1806a47c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__Update(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a8 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 == (PoolGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pPVar1->fields).isenable == false) {
    return;
  }
  Pool8BallGameUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== Pool8BallGameUIPanel$$AimStop @ 1806a4860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__AimStop(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c401c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401c = '\x01';
  }
  pUVar1 = (__this->fields).CountinueDownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar3 != 0) {
        UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806a496b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$Loading @ 1806a49b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__Loading(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Text_o *pUVar2;
  PoolGameManager_o *pPVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  float local_res8 [2];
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
  
  if (DAT_1826c4031 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b5c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4031 = '\x01';
  }
  pUVar2 = (__this->fields).CountinueDownText;
  pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar3 != (PoolGameManager_o *)0x0) {
    local_res8[0] = (pPVar3->fields).gameTime - (pPVar3->fields).startTime;
    uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar6 = STR__0_N0__271ac18;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar5);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_48,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar4 = (__this->fields).CtDownImg;
      pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
      if (pPVar3 != (PoolGameManager_o *)0x0) {
        fVar1 = (pPVar3->fields).gameTime;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar4,(fVar1 - (pPVar3->fields).startTime) / fVar1,0);
          pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
          if (pPVar3 != (PoolGameManager_o *)0x0) {
            if ((pPVar3->fields).gameTime - (pPVar3->fields).startTime <= DAT_182366598) {
              pUVar4 = (__this->fields).CtDownImg;
              pUVar2 = (__this->fields).CountinueDownText;
              if ((__this->fields).isChangeColor == false) {
                (__this->fields).isChangeColor = true;
                if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806a4dfa;
                local_68._0_4_ = (__this->fields).EndColor.fields.r;
                local_68._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_60._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_60._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                          (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806a4dfa;
                local_68._0_4_ = (__this->fields).EndColor.fields.r;
                local_68._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_60._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_60._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_68,(pUVar2->klass->vtable)._23_set_color.method);
              }
              if (DAT_1826c40a3 == '\0') {
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b98 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b9c + DAT_1826bf490),
                              &local_68);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c40a3 = '\x01';
              }
              if ((__this->fields).isShowAnimator == false) {
                (__this->fields).isShowAnimator = true;
                pUVar2 = (__this->fields).CountinueDownText;
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806a4dfa;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar2);
                if ((lVar8 == 0) ||
                   (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__)
                   , lVar8 == 0)) goto LAB_1806a4dfa;
                UnityEngine_Animator__Play(lVar8,STR__270fd88,0,0,0);
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cdea0 = pcVar7;
                }
                (*DAT_1826cdea0)(lVar8,1);
              }
            }
            pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
            if (pPVar3 != (PoolGameManager_o *)0x0) {
              if (0.0 < (pPVar3->fields).gameTime - (pPVar3->fields).startTime) {
                return;
              }
              if (DAT_1826c4049 == '\0') {
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b40 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b44 + DAT_1826bf490),
                              &local_68);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4049 = '\x01';
              }
              pUVar2 = (__this->fields).CountinueDownText;
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar2);
                if ((lVar8 != 0) &&
                   (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__)
                   , lVar8 != 0)) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdea0 = pcVar7;
                  }
                  (*DAT_1826cdea0)(lVar8,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806a4dfa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ChangeColour @ 1806a4e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ChangeColour
               (Pool8BallGameUIPanel_o *__this,UnityEngine_UI_Image_o *img,
               UnityEngine_UI_Text_o *text,MethodInfo *method)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((__this->fields).isChangeColor != false) {
    return;
  }
  (__this->fields).isChangeColor = true;
  if (img != (UnityEngine_UI_Image_o *)0x0) {
    local_18 = (__this->fields).EndColor.fields.r;
    fStack_14 = (__this->fields).EndColor.fields.g;
    fStack_10 = (__this->fields).EndColor.fields.b;
    fStack_c = (__this->fields).EndColor.fields.a;
    (*(img->klass->vtable)._23_set_color.methodPtr)
              (img,&local_18,(img->klass->vtable)._23_set_color.method);
    if (text != (UnityEngine_UI_Text_o *)0x0) {
      local_18 = (__this->fields).EndColor.fields.r;
      fStack_14 = (__this->fields).EndColor.fields.g;
      fStack_10 = (__this->fields).EndColor.fields.b;
      fStack_c = (__this->fields).EndColor.fields.a;
      (*(text->klass->vtable)._23_set_color.methodPtr)
                (text,&local_18,(text->klass->vtable)._23_set_color.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowNumberAnimator @ 1806a4ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowNumberAnimator(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a3 = '\x01';
  }
  if ((__this->fields).isShowAnimator != false) {
    return;
  }
  (__this->fields).isShowAnimator = true;
  pUVar1 = (__this->fields).CountinueDownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
    if ((lVar3 != 0) &&
       (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar3 != 0
       )) {
      UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$HideNumberAnimator @ 1806a5040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__HideNumberAnimator(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4049 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4049 = '\x01';
  }
  pUVar1 = (__this->fields).CountinueDownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806a5125. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowSettlementPanel @ 1806a5160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowSettlementPanel
               (Pool8BallGameUIPanel_o *__this,int32_t hitnum,int32_t missnum,int32_t emotionnum,
               int32_t hitnumber,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  code *pcVar13;
  int32_t local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c404d == '\0') {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ba4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SDEnd_26daf70,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).HitNumberText;
    local_78[0] = hitnum;
    uVar7 = FUN_18011de60(int_TypeInfo,local_78);
    uVar8 = STR__0__26dbc50;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    FUN_181694ea0(&local_70,uVar7);
    local_48 = (undefined4)local_70;
    uStack_44 = local_70._4_4_;
    uStack_40 = (undefined4)uStack_68;
    uStack_3c = uStack_68._4_4_;
    local_38 = (undefined4)local_60;
    uStack_34 = local_60._4_4_;
    uStack_30 = (undefined4)uStack_58;
    uStack_2c = uStack_58._4_4_;
    uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((STR___26dc8b0 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR___26dc8b0,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar10->m_Items[0] = STR___26dc8b0;
      if (pLVar9 != (LanguageTools_o *)0x0) {
        pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        uVar8 = System_String__Concat(uVar8,pSVar12,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,uVar8,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).MissNumberText;
          local_78[0] = missnum;
          uVar7 = FUN_18011de60(int_TypeInfo,local_78);
          uVar8 = STR__0__26dbc50;
          local_70 = 0;
          uStack_68 = 0;
          local_60 = 0;
          uStack_58 = 0;
          FUN_181694ea0(&local_70,uVar7);
          local_48 = (undefined4)local_70;
          uStack_44 = local_70._4_4_;
          uStack_40 = (undefined4)uStack_68;
          uStack_3c = uStack_68._4_4_;
          local_38 = (undefined4)local_60;
          uStack_34 = local_60._4_4_;
          uStack_30 = (undefined4)uStack_58;
          uStack_2c = uStack_58._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((STR___2721c90 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR___2721c90,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar10->m_Items[0] = STR___2721c90;
            if (pLVar9 != (LanguageTools_o *)0x0) {
              pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
              uVar8 = System_String__Concat(uVar8,pSVar12,0);
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                          (pUVar2,uVar8,(pUVar2->klass->vtable)._75_set_text.method);
                pUVar2 = (__this->fields).ClickNumberText;
                local_78[0] = hitnumber;
                uVar7 = FUN_18011de60(int_TypeInfo,local_78);
                uVar8 = STR__0__26dbc50;
                local_70 = 0;
                uStack_68 = 0;
                local_60 = 0;
                uStack_58 = 0;
                FUN_181694ea0(&local_70,uVar7);
                local_48 = (undefined4)local_70;
                uStack_44 = local_70._4_4_;
                uStack_40 = (undefined4)uStack_68;
                uStack_3c = uStack_68._4_4_;
                local_38 = (undefined4)local_60;
                uStack_34 = local_60._4_4_;
                uStack_30 = (undefined4)uStack_58;
                uStack_2c = uStack_58._4_4_;
                uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
                pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar10 != (System_Object_array *)0x0) {
                  if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(STR___2721c90,
                                             (((pSVar10->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pSVar10->m_Items[0] = STR___2721c90;
                  if (pLVar9 != (LanguageTools_o *)0x0) {
                    pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                    uVar8 = System_String__Concat(uVar8,pSVar12,0);
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar8);
                      pUVar2 = (__this->fields).EmotionText;
                      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar10 != (System_Object_array *)0x0) {
                        if ((STR____2705998 != (Il2CppObject *)0x0) &&
                           (lVar11 = FUN_18011e180(STR____2705998,
                                                   (((pSVar10->obj).klass)->_1).element_class),
                           lVar11 == 0)) {
                          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar8,0);
                        }
                        if ((int)pSVar10->max_length == 0) {
                          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar8,0);
                        }
                        pSVar10->m_Items[0] = STR____2705998;
                        if (pLVar9 != (LanguageTools_o *)0x0) {
                          pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                          local_78[0] = emotionnum;
                          uVar7 = FUN_18011de60(int_TypeInfo,local_78);
                          uVar8 = STR___0__2721e20;
                          local_70 = 0;
                          uStack_68 = 0;
                          local_60 = 0;
                          uStack_58 = 0;
                          FUN_181694ea0(&local_70,uVar7);
                          local_48 = (undefined4)local_70;
                          uStack_44 = local_70._4_4_;
                          uStack_40 = (undefined4)uStack_68;
                          uStack_3c = uStack_68._4_4_;
                          local_38 = (undefined4)local_60;
                          uStack_34 = local_60._4_4_;
                          uStack_30 = (undefined4)uStack_58;
                          uStack_2c = uStack_58._4_4_;
                          uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
                          uVar8 = System_String__Concat(pSVar12,uVar8,0);
                          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar2,uVar8,(pUVar2->klass->vtable)._75_set_text.method);
                            Pool8BallGameUIPanel__AimStop(__this,(MethodInfo *)0x0);
                            (__this->fields).isOver = false;
                            pUVar3 = (__this->fields).settlementTrans;
                            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar13 == (code *)0x0) {
                                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cda70 = pcVar13;
                              }
                              lVar11 = (*DAT_1826cda70)(pUVar3);
                              if (lVar11 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826ccce0 = pcVar13;
                                }
                                (*DAT_1826ccce0)(lVar11,1);
                                pUVar4 = (__this->fields).settlementBtn;
                                if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar5 = (pUVar4->fields).m_OnClick,
                                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                  pUVar4 = (__this->fields).settlementBtn;
                                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar5 = (pUVar4->fields).m_OnClick;
                                    lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar6 = Method_Pool8BallGameUIPanel_UIOver__;
                                    *(undefined8 *)(lVar11 + 0x10) =
                                         *Method_Pool8BallGameUIPanel_UIOver__;
                                    *(undefined8 **)(lVar11 + 0x28) = puVar6;
                                    *(Pool8BallGameUIPanel_o **)(lVar11 + 0x20) = __this;
                                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar11,0);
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$UIOver @ 1806a5800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__UIOver(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  PoolGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c400f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400f = '\x01';
  }
  if ((__this->fields).isOver != false) {
    return;
  }
  (__this->fields).isOver = true;
  __this_00 = PoolGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (PoolGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PoolGameManager__GameOver(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== Pool8BallGameUIPanel$$ShowTipPanel @ 1806a58a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowTipPanel
               (Pool8BallGameUIPanel_o *__this,System_String_o *tips,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  PoolGameManager_o *pPVar4;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4086 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4086 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(Pool8BallGameUIPanel_<>c__DisplayClass53_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)action;
    pIVar6[1].monitor = __this;
    pUVar1 = (__this->fields).TipsText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,tips,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = (__this->fields).StartTipsPanel;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar2);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,1);
          pUVar3 = (__this->fields).TipsAnimator;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pUVar3);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,1);
              pUVar3 = (__this->fields).TipsAnimator;
              if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar7;
                }
                (*DAT_1826cdea0)(pUVar3,1);
                pUVar3 = (__this->fields).TipsAnimator;
                if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,DAT_182366b58,0);
                  pPVar4 = PoolGameManager_TypeInfo->static_fields->SP;
                  if (pPVar4 != (PoolGameManager_o *)0x0) {
                    __this_00 = (pPVar4->fields).acitons;
                    _action = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar5 = Method_Pool8BallGameUIPanel_<>c__DisplayClass53_0_<ShowTipPanel>b__0__;
                    (_action->fields).super.super.method_ptr =
                         *Method_Pool8BallGameUIPanel_<>c__DisplayClass53_0_<ShowTipPanel>b__0__;
                    (_action->fields).super.super.method = (intptr_t)piVar5;
                    (_action->fields).super.super.m_target = pIVar6;
                    if (__this_00 != (VariableDelayAction_o *)0x0) {
                      VariableDelayAction__SetEvent
                                (__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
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


// ==== Pool8BallGameUIPanel$$ShowBlackTrans @ 1806a5bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowBlackTrans(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4088 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4088 = '\x01';
  }
  pUVar1 = (__this->fields).BlackTrans;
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
      pUVar2 = (__this->fields).blackAim;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,0,0);
        pUVar2 = (__this->fields).blackAim;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdea0 = pcVar3;
          }
          (*DAT_1826cdea0)(pUVar2,1);
          uVar5 = STR_show_26dbb78;
          pUVar2 = (__this->fields).blackAim;
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826d1a40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826d1a40 = pcVar3;
            }
                    /* WARNING: Could not recover jumptable at 0x0001806a5d47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826d1a40)(pUVar2,uVar5,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$ShowBlackAim @ 1806a5db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__ShowBlackAim(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c407c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407c = '\x01';
  }
  uVar3 = STR_show_26dbb78;
  pUVar1 = (__this->fields).blackAim;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806a5e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,1);
  return;
}


// ==== Pool8BallGameUIPanel$$HideBlackTrans @ 1806a5e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel__HideBlackTrans(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c400d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400d = '\x01';
  }
  pUVar1 = (__this->fields).BlackTrans;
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
      (*DAT_1826ccce0)(lVar4,0);
      uVar5 = STR_show_26dbb78;
      pUVar2 = (__this->fields).blackAim;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1a40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d1a40 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806a5fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826d1a40)(pUVar2,uVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pool8BallGameUIPanel$$.ctor @ 1806a6000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel___ctor(Pool8BallGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4097 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4097 = '\x01';
  }
  (__this->fields).helpWord = STR_____________8________________________26e2fe8;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).TipEndEvent = pUVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== Pool8BallGameUIPanel.<>c__DisplayClass39_0$$<ShowAddKPIAnima>b__0 @ 1806a60c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel_<>c__DisplayClass39_0__<ShowAddKPIAnima>b__0
               (Pool8BallGameUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5249c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a9 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== Pool8BallGameUIPanel.<>c__DisplayClass53_0$$<ShowTipPanel>b__0 @ 1806a6160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pool8BallGameUIPanel_<>c__DisplayClass53_0__<ShowTipPanel>b__0
               (Pool8BallGameUIPanel___c__DisplayClass53_0_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  Pool8BallGameUIPanel_o *pPVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (Pool8BallGameUIPanel_o *)0x0) &&
     (pUVar2 = (pPVar1->fields).StartTipsPanel, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pPVar1 = (__this->fields).__4__this;
      if ((pPVar1 != (Pool8BallGameUIPanel_o *)0x0) &&
         (pUVar3 = (pPVar1->fields).TipsAnimator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806a627c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


