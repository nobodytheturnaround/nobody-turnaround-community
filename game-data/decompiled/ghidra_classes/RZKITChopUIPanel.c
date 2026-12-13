// ==== RZKITChopUIPanel.<>c__DisplayClass74_0$$<ShowAddKPIAnima>b__0 @ 180a093b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel_<>c__DisplayClass74_0__<ShowAddKPIAnima>b__0
               (RZKITChopUIPanel___c__DisplayClass74_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5552 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5552 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZKITChopUIPanel$$ShowTips @ 181cf16f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).TipParentTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181cf1761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$Start @ 181db4510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__Start(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel__SetTrans(__this,false,(MethodInfo *)0x0);
  RZKITChopUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZKITChopUIPanel$$SetTrans @ 181db4540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__SetTrans(RZKITChopUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826d5a51 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a51 = '\x01';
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


// ==== RZKITChopUIPanel$$ResetUI @ 181db46d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ResetUI(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa2 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  pUVar2 = (__this->fields).delTipTrans;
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
      (*DAT_1826ccce0)(lVar4,0);
      pUVar2 = (__this->fields).nextTipTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cabe8 = pcVar3;
        }
        lVar4 = (*DAT_1826cabe8)(pUVar2);
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar4 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar3;
            }
            (*DAT_1826cdea0)(lVar4,0);
            pUVar2 = (__this->fields).nowTipTrans;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cabe8 = pcVar3;
              }
              lVar4 = (*DAT_1826cabe8)(pUVar2);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar4,Method_UnityEngine_Component_GetComponent<Animator>__);
                if (lVar4 != 0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cdea0 = pcVar3;
                  }
                  (*DAT_1826cdea0)(lVar4,0);
                  pUVar2 = (__this->fields).FoodCount_OperationTips;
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
                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar3 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826ccce0 = pcVar3;
                      }
                      (*DAT_1826ccce0)(lVar4,0);
                      pUVar2 = (__this->fields).CutUpTwo_OperationTips;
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
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826ccce0 = pcVar3;
                          }
                          (*DAT_1826ccce0)(lVar4,0);
                          (__this->fields).isPickUp = false;
                          (__this->fields).isPutDown = false;
                          (__this->fields).isDelDiscard = false;
                          (__this->fields).isCutUp = false;
                          (__this->fields).isOverTime = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$Update @ 181db4af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__Update(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a97 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 == (KITChopGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pKVar1->fields).enable == false) {
    return;
  }
  RZKITChopUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZKITChopUIPanel$$ShowInitTime @ 181db4b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowInitTime(RZKITChopUIPanel_o *__this,float time,MethodInfo *method)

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
  
  if (DAT_1826d5aec == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aec = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000181db4c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZKITChopUIPanel$$Loading @ 181db4ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__Loading(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  KITChopGameManager_o *pKVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_Color_o *pUVar9;
  code *pcVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  UnityEngine_Color_Fields local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a58 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbf4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a58 = '\x01';
  }
  pUVar3 = (__this->fields).countdownImg;
  pKVar4 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar4 != (KITChopGameManager_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    fVar1 = (pKVar4->fields).gametime;
    UnityEngine_UI_Image__set_fillAmount(pUVar3,(fVar1 - (pKVar4->fields).curtime) / fVar1,0);
    pUVar5 = (__this->fields).countdownText;
    pKVar4 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar4 != (KITChopGameManager_o *)0x0) {
      local_res8[0] = (pKVar4->fields).gametime - (pKVar4->fields).curtime;
      uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar8 = STR__0_N0__271ac18;
      local_58.r = 0.0;
      local_58.g = 0.0;
      local_58.b = 0.0;
      local_58.a = 0.0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar7);
      local_38.r = local_58.r;
      local_38.g = local_58.g;
      local_38.b = local_58.b;
      local_38.a = local_58.a;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar8,(pUVar5->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).countdownImg;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar9 = UnityEngine_Color__HSVToRGB
                             ((UnityEngine_Color_o *)&local_58,
                              ((pUVar3->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                              DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
          uVar8._0_4_ = (pUVar9->fields).r;
          uVar8._4_4_ = (pUVar9->fields).g;
          uVar7._0_4_ = (pUVar9->fields).b;
          uVar7._4_4_ = (pUVar9->fields).a;
          pUVar5 = (__this->fields).countdownText;
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            local_58._0_8_ = uVar8;
            local_58._8_8_ = uVar7;
            (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                      (pUVar5,&local_58,(pUVar5->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).countdownImg;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              local_58._0_8_ = uVar8;
              local_58._8_8_ = uVar7;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&local_58,(pUVar3->klass->vtable)._23_set_color.method);
              pKVar4 = KITChopGameManager_TypeInfo->static_fields->SP;
              if (pKVar4 != (KITChopGameManager_o *)0x0) {
                iVar2 = (__this->fields).overtime;
                if ((float)iVar2 < (pKVar4->fields).gametime - (pKVar4->fields).curtime) {
                  return;
                }
                (__this->fields).overtime = iVar2 + -1;
                pUVar6 = (__this->fields).countdownAnima;
                if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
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
                  (*DAT_1826cdea0)(pUVar6,1);
                  pUVar6 = (__this->fields).countdownAnima;
                  if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__Play(pUVar6,STR__270fd88,0,0,0);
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


// ==== RZKITChopUIPanel$$SetCountDownAnimaCom @ 181db4f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__SetCountDownAnimaCom
               (RZKITChopUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isShow));
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181db4fde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== RZKITChopUIPanel$$OnStop @ 181db5000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__OnStop(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_181db508f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde70 = pcVar3;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181db508f;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    (__this->fields).isStop = true;
  }
  return;
}


// ==== RZKITChopUIPanel$$OnContinue @ 181db50d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__OnContinue(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isStop != false) {
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    (__this->fields).isStop = false;
  }
  return;
}


// ==== RZKITChopUIPanel$$HideCloseBtn @ 181db5150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideCloseBtn(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aab = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    (pKVar1->fields).unStop = false;
    pUVar2 = (__this->fields).CloseBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181db523e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowCloseBtn @ 181db5280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowCloseBtn(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a36 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    (pKVar1->fields).unStop = true;
    pUVar2 = (__this->fields).CloseBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181db536e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HideTips @ 181db53b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).TipParentTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181db5421. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$SetTaskText @ 181db5460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__SetTaskText(RZKITChopUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  longlong *plVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  code *pcVar14;
  undefined8 uVar15;
  float local_res10 [2];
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
  
  if (DAT_1826d5a81 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a81 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    if (count < (pKVar1->fields).achieveNumber) {
      pUVar2 = (__this->fields).TaskText;
      plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR______2710cb0,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar8->m_Items[0] = STR______2710cb0;
        if ((pLVar7 != (LanguageTools_o *)0x0) &&
           (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           plVar6 != (longlong *)0x0)) {
          if ((pSVar10 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)plVar6[3] == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          plVar6[4] = (longlong)pSVar10;
          if ((STR_____26dc0e0 != 0) &&
             (lVar9 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (*(uint *)(plVar6 + 3) < 2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          plVar6[5] = STR_____26dc0e0;
          pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((STR____0_______27300f8 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR____0_______27300f8,
                                      (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar8->m_Items[0] = STR____0_______27300f8;
            pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
            if (pKVar1 != (KITChopGameManager_o *)0x0) {
              local_res10[0] = (float)(pKVar1->fields).achieveNumber;
              pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar11,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)pSVar8->max_length < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar8->m_Items[1] = pIVar11;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 3) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[6] = (longlong)pSVar10;
                if ((STR____26d6710 != 0) &&
                   (lVar9 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar6 + 0x40)),
                   lVar9 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[7] = STR____26d6710;
                local_res10[0] = (float)count;
                lVar9 = FUN_18011de60(int_TypeInfo,local_res10);
                if ((lVar9 != 0) &&
                   (lVar12 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar12 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 5) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[8] = lVar9;
                if ((STR___2712dd8 != 0) &&
                   (lVar9 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0
                   )) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 6) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[9] = STR___2712dd8;
                pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
                if (pKVar1 != (KITChopGameManager_o *)0x0) {
                  local_res10[0] = (float)(pKVar1->fields).achieveNumber;
                  lVar9 = FUN_18011de60(int_TypeInfo,local_res10);
                  if ((lVar9 != 0) &&
                     (lVar12 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar12 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if (*(uint *)(plVar6 + 3) < 7) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  plVar6[10] = lVar9;
                  if ((STR___27058c8 != 0) &&
                     (lVar9 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar6 + 0x40)),
                     lVar9 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if (*(uint *)(plVar6 + 3) < 8) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  plVar6[0xb] = STR___27058c8;
                  uVar13 = System_String__Concat(plVar6,0);
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,uVar13,(pUVar2->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).wagesText;
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                (pUVar2,STR_0_26d6b90,(pUVar2->klass->vtable)._75_set_text.method);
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
    else {
      if ((__this->fields).isTask == false) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_181db5dd7;
        FrameWork_AudioManager__PlaySound
                  (__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).TaskEff;
        pUVar5 = (__this->fields).TaskTrans;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar9 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
        if ((lVar9 == 0) ||
           (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
           lVar9 == 0)) goto LAB_181db5dd7;
        if (DAT_1826d25c0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826d25c0 = pcVar14;
        }
        (*DAT_1826d25c0)(lVar9,1);
      }
      (__this->fields).isTask = true;
      pUVar2 = (__this->fields).TaskText;
      plVar6 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR______2710cb0,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar8->m_Items[0] = STR______2710cb0;
        if ((pLVar7 != (LanguageTools_o *)0x0) &&
           (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           plVar6 != (longlong *)0x0)) {
          if ((pSVar10 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)plVar6[3] == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          plVar6[4] = (longlong)pSVar10;
          if ((STR_____26dc0e0 != 0) &&
             (lVar9 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (*(uint *)(plVar6 + 3) < 2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          plVar6[5] = STR_____26dc0e0;
          pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((STR____0_______27300f8 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR____0_______27300f8,
                                      (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar8->m_Items[0] = STR____0_______27300f8;
            pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
            if (pKVar1 != (KITChopGameManager_o *)0x0) {
              local_res10[0] = (float)(pKVar1->fields).achieveNumber;
              pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar11,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)pSVar8->max_length < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar8->m_Items[1] = pIVar11;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 3) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[6] = (longlong)pSVar10;
                if ((STR____26d6710 != 0) &&
                   (lVar9 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar6 + 0x40)),
                   lVar9 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar6 + 3) < 4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar6[7] = STR____26d6710;
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar8 != (System_Object_array *)0x0) {
                  if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR_____2711230,
                                            (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
                  {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pSVar8->m_Items[0] = STR_____2711230;
                  if (pLVar7 != (LanguageTools_o *)0x0) {
                    pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                    if ((pSVar10 != (System_String_o *)0x0) &&
                       (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0))
                    {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if (*(uint *)(plVar6 + 3) < 5) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    plVar6[8] = (longlong)pSVar10;
                    if ((STR___27058c8 != 0) &&
                       (lVar9 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar6 + 0x40)),
                       lVar9 == 0)) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if (*(uint *)(plVar6 + 3) < 6) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    plVar6[9] = STR___27058c8;
                    uVar13 = System_String__Concat(plVar6,0);
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                (pUVar2,uVar13,(pUVar2->klass->vtable)._75_set_text.method);
                      pUVar2 = (__this->fields).wagesText;
                      pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
                      if (pKVar1 != (KITChopGameManager_o *)0x0) {
                        local_res10[0] =
                             SmallBaseManager__GetBaseMoney
                                       ((pKVar1->fields).super.workID,(MethodInfo *)0x0);
                        uVar15 = FUN_18011de60(float_TypeInfo,local_res10);
                        uVar13 = STR__0_N0__271ac18;
                        local_68 = 0;
                        uStack_60 = 0;
                        local_58 = 0;
                        uStack_50 = 0;
                        FUN_181694ea0(&local_68,uVar15);
                        local_48 = (undefined4)local_68;
                        uStack_44 = local_68._4_4_;
                        uStack_40 = (undefined4)uStack_60;
                        uStack_3c = uStack_60._4_4_;
                        local_38 = (undefined4)local_58;
                        uStack_34 = local_58._4_4_;
                        uStack_30 = (undefined4)uStack_50;
                        uStack_2c = uStack_50._4_4_;
                        uVar13 = System_String__FormatHelper(0,uVar13,&local_48,0);
                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar2,uVar13,(pUVar2->klass->vtable)._75_set_text.method);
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
LAB_181db5dd7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowCurrentChooseFood @ 181db6090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowCurrentChooseFood
               (RZKITChopUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac9 = '\x01';
  }
  iVar8 = 0;
  while (pUVar1 = (__this->fields).FoodFollowTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar8) {
      return;
    }
    iVar2 = 0;
    if (iVar8 == index) {
      while( true ) {
        pUVar1 = (__this->fields).FoodFollowTrans;
        if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar8,0), lVar5 == 0))
        goto LAB_181db62f6;
        iVar3 = UnityEngine_Transform__get_childCount(lVar5);
        if (iVar3 <= iVar2) break;
        pUVar1 = (__this->fields).FoodFollowTrans;
        if ((((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
             (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar8,0), lVar5 == 0)) ||
            (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2,0), lVar5 == 0)) ||
           (plVar6 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar6 == (longlong *)0x0)) goto LAB_181db62f6;
        local_28._0_4_ = (__this->fields).chooseColor.fields.r;
        local_28._4_4_ = (__this->fields).chooseColor.fields.g;
        uStack_20._0_4_ = (__this->fields).chooseColor.fields.b;
        uStack_20._4_4_ = (__this->fields).chooseColor.fields.a;
        (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28);
        iVar2 = iVar2 + 1;
      }
    }
    else {
      while( true ) {
        pUVar1 = (__this->fields).FoodFollowTrans;
        if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar8,0), lVar5 == 0))
        goto LAB_181db62f6;
        iVar3 = UnityEngine_Transform__get_childCount(lVar5);
        if (iVar3 <= iVar2) break;
        pUVar1 = (__this->fields).FoodFollowTrans;
        if (((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
            (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar8,0), lVar5 == 0)) ||
           ((lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2,0), lVar5 == 0 ||
            (plVar6 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
            plVar6 == (longlong *)0x0)))) goto LAB_181db62f6;
        local_28._0_4_ = (__this->fields).unchooseColor.fields.r;
        local_28._4_4_ = (__this->fields).unchooseColor.fields.g;
        uStack_20._0_4_ = (__this->fields).unchooseColor.fields.b;
        uStack_20._4_4_ = (__this->fields).unchooseColor.fields.a;
        (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28);
        iVar2 = iVar2 + 1;
      }
    }
    iVar8 = iVar8 + 1;
  }
LAB_181db62f6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowStartCutTips @ 181db6320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowStartCutTips(RZKITChopUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int local_res8 [2];
  
  if (DAT_1826d5a56 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a56 = '\x01';
  }
  pUVar1 = (__this->fields).FoodCount_OperationTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pUVar2 = (__this->fields).FoodCount_NumberText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________0____2725e20 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR________0____2725e20,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR________0____2725e20;
        local_res8[0] = count + 1;
        pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[1] = pIVar6;
        if ((__this_00 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,pSVar7,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar1 = (__this->fields).FoodCount_OperationTips;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
            if (cVar3 != '\0') {
              if (lVar5 == 0) goto LAB_181db66ec;
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar4 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar4;
              }
              (*DAT_1826cdea0)(lVar5,1);
              UnityEngine_Animator__Play(lVar5,STR_start_2703848,0,0,0);
            }
            pUVar1 = (__this->fields).CutUpTwo_OperationTips;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(pUVar1);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5,1);
                pUVar1 = (__this->fields).CutUpTwo_OperationTips;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
                  if (cVar3 != '\0') {
                    if (lVar5 == 0) goto LAB_181db66ec;
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdea0 = pcVar4;
                    }
                    (*DAT_1826cdea0)(lVar5,1);
                    UnityEngine_Animator__Play(lVar5,STR_start_2703848,0,0,0);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181db66ec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HideStartCutTips @ 181db67b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideStartCutTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad0 = '\x01';
  }
  pUVar1 = (__this->fields).FoodCount_OperationTips;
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
      pUVar1 = (__this->fields).FoodCount_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
        if (cVar2 != '\0') {
          if (lVar4 == 0) goto LAB_181db6a69;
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
          UnityEngine_Animator__Play(lVar4,STR_end_2703578,0,0,0);
        }
        pUVar1 = (__this->fields).CutUpTwo_OperationTips;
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
            pUVar1 = (__this->fields).CutUpTwo_OperationTips;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
              if (cVar2 != '\0') {
                if (lVar4 == 0) goto LAB_181db6a69;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdea0 = pcVar3;
                }
                (*DAT_1826cdea0)(lVar4,1);
                UnityEngine_Animator__Play(lVar4,STR_end_2703578,0,0,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_181db6a69:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowPickUpTips @ 181db6af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowPickUpTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad6 = '\x01';
  }
  if ((__this->fields).isPickUp != false) {
    return;
  }
  (__this->fields).isPickUp = true;
  pUVar1 = (__this->fields).PickUp_OperationTips;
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
      pUVar1 = (__this->fields).PickUp_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
        if (cVar2 != '\0') {
          if (lVar4 == 0) goto LAB_181db6cb4;
          if (DAT_1826cde70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cde70 = pcVar3;
          }
          cVar2 = (*DAT_1826cde70)(lVar4);
          if (cVar2 == '\0') {
            UnityEngine_Behaviour__set_enabled(lVar4,1,0);
          }
          UnityEngine_Animator__Play(lVar4,STR_start_2703848,0,0,0);
        }
        return;
      }
    }
  }
LAB_181db6cb4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HidePickUpTips @ 181db6cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HidePickUpTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a93 = '\x01';
  }
  if ((__this->fields).isPickUp == false) {
    return;
  }
  (__this->fields).isPickUp = false;
  pUVar1 = (__this->fields).PickUp_OperationTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).PickUp_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          UnityEngine_GameObject__SetActive(lVar3,0,0);
          return;
        }
      }
    }
    else if (lVar3 != 0) {
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cde70 = pcVar4;
      }
      cVar2 = (*DAT_1826cde70)(lVar3);
      if (cVar2 == '\0') {
        UnityEngine_Behaviour__set_enabled(lVar3,1,0);
      }
      UnityEngine_Animator__Play(lVar3,STR_end_2703578,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowPutDownTips @ 181db6ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowPutDownTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a74 = '\x01';
  }
  if ((__this->fields).isPutDown != false) {
    return;
  }
  pUVar1 = (__this->fields).PutDown_OperationTips;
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
      (__this->fields).isPutDown = true;
      pUVar1 = (__this->fields).PutDown_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
        if (cVar2 != '\0') {
          if (lVar4 == 0) goto LAB_181db7084;
          if (DAT_1826cde70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cde70 = pcVar3;
          }
          cVar2 = (*DAT_1826cde70)(lVar4);
          if (cVar2 == '\0') {
            UnityEngine_Behaviour__set_enabled(lVar4,1,0);
          }
          UnityEngine_Animator__Play(lVar4,STR_start_2703848,0,0,0);
        }
        return;
      }
    }
  }
LAB_181db7084:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HidePutDownTips @ 181db70c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HidePutDownTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a7d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7d = '\x01';
  }
  if ((__this->fields).isPutDown == false) {
    return;
  }
  (__this->fields).isPutDown = false;
  pUVar1 = (__this->fields).PutDown_OperationTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).PutDown_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          UnityEngine_GameObject__SetActive(lVar3,0,0);
          return;
        }
      }
    }
    else if (lVar3 != 0) {
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cde70 = pcVar4;
      }
      cVar2 = (*DAT_1826cde70)(lVar3);
      if (cVar2 == '\0') {
        UnityEngine_Behaviour__set_enabled(lVar3,1,0);
      }
      UnityEngine_Animator__Play(lVar3,STR_end_2703578,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowDelTipUI @ 181db7290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowDelTipUI(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5adf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5adf = '\x01';
  }
  pUVar1 = (__this->fields).otherGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  if ((__this->fields).isDelDiscard != false) {
    return;
  }
  (__this->fields).isDelDiscard = true;
  pUVar2 = (__this->fields).delTipTrans;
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
      (*DAT_1826ccce0)(lVar5,1);
      pUVar2 = (__this->fields).delTipTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
        if (cVar3 != '\0') {
          if (lVar5 == 0) goto LAB_181db7453;
          UnityEngine_Behaviour__set_enabled(lVar5,1,0);
          UnityEngine_Animator__Play(lVar5,STR_start_2703848,0,0,0);
        }
        return;
      }
    }
  }
LAB_181db7453:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HideDelTipUI @ 181db7470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideDelTipUI(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a18 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a18 = '\x01';
  }
  if ((__this->fields).isDelDiscard == false) {
    return;
  }
  (__this->fields).isDelDiscard = false;
  pUVar1 = (__this->fields).delTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).delTipTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          UnityEngine_GameObject__SetActive(lVar3,0,0);
          return;
        }
      }
    }
    else if (lVar3 != 0) {
      UnityEngine_Behaviour__set_enabled(lVar3,1,0);
      UnityEngine_Animator__Play(lVar3,STR_end_2703578,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowCutUpTips @ 181db75f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowCutUpTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a10 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a10 = '\x01';
  }
  if ((__this->fields).isCutUp != false) {
    return;
  }
  (__this->fields).isCutUp = true;
  pUVar1 = (__this->fields).CutUp_OperationTips;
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
      pUVar1 = (__this->fields).CutUp_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
        if (cVar2 != '\0') {
          if (lVar4 == 0) goto LAB_181db77b4;
          if (DAT_1826cde70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cde70 = pcVar3;
          }
          cVar2 = (*DAT_1826cde70)(lVar4);
          if (cVar2 == '\0') {
            UnityEngine_Behaviour__set_enabled(lVar4,1,0);
          }
          UnityEngine_Animator__Play(lVar4,STR_start_2703848,0,0,0);
        }
        return;
      }
    }
  }
LAB_181db77b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$HideCutUpTips @ 181db77f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideCutUpTips(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a69 = '\x01';
  }
  if ((__this->fields).isCutUp == false) {
    return;
  }
  (__this->fields).isCutUp = false;
  pUVar1 = (__this->fields).CutUp_OperationTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).CutUp_OperationTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          UnityEngine_GameObject__SetActive(lVar3,0,0);
          return;
        }
      }
    }
    else if (lVar3 != 0) {
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cde70 = pcVar4;
      }
      cVar2 = (*DAT_1826cde70)(lVar3);
      if (cVar2 == '\0') {
        UnityEngine_Behaviour__set_enabled(lVar3,1,0);
      }
      UnityEngine_Animator__Play(lVar3,STR_end_2703578,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$DelNowAndNextTipTransChild @ 181db79c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__DelNowAndNextTipTransChild(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ae7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae7 = '\x01';
  }
  pUVar1 = (__this->fields).nowTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
    if (iVar2 == 0) {
      pUVar1 = (__this->fields).nextTipTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181db7ca4;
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
      if (iVar2 == 0) {
        return;
      }
    }
    pUVar1 = (__this->fields).nowTipTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        pUVar1 = (__this->fields).nowTipTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181db7ca4;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(pUVar1);
        if (lVar4 == 0) goto LAB_181db7ca4;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        uVar5 = (*DAT_1826cda70)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar5);
      }
      pUVar1 = (__this->fields).nextTipTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
        while( true ) {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            return;
          }
          pUVar1 = (__this->fields).nextTipTrans;
          if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cac48 = pcVar3;
          }
          lVar4 = (*DAT_1826cac48)(pUVar1);
          if (lVar4 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          uVar5 = (*DAT_1826cda70)(lVar4);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar5);
        }
      }
    }
  }
LAB_181db7ca4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowNowTipText @ 181db7d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowNowTipText
               (RZKITChopUIPanel_o *__this,System_String_o *word,int32_t id,int32_t i,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  longlong lVar4;
  KITChopUITipsFoodText_o *__this_00;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5a6e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc64 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6e = '\x01';
  }
  if (0 < i) {
    pUVar1 = (__this->fields).tipAddObj;
    pUVar2 = (__this->fields).nowTipTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Instantiate<object>
              (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  }
  pUVar1 = (__this->fields).tipTextObj;
  pUVar2 = (__this->fields).nowTipTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar4 != 0) {
    __this_00 = (KITChopUITipsFoodText_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_GameObject_GetComponent<KITChopUITipsFoodText>__
                          );
    pUVar3 = (__this->fields).sprites;
    if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
      if ((uint)pUVar3->max_length <= id - 1U) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (__this_00 != (KITChopUITipsFoodText_o *)0x0) {
        KITChopUITipsFoodText__Init
                  (__this_00,pUVar3->m_Items[(longlong)id + -1],word,id,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowNextTipText @ 181db7ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowNextTipText
               (RZKITChopUIPanel_o *__this,System_String_o *word,int32_t id,int32_t i,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  longlong lVar4;
  KITChopUITipsFoodText_o *__this_00;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5abb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5abb = '\x01';
  }
  if (0 < i) {
    pUVar1 = (__this->fields).tipAddObj;
    pUVar2 = (__this->fields).nextTipTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Instantiate<object>
              (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  }
  pUVar1 = (__this->fields).tipTextObj;
  pUVar2 = (__this->fields).nextTipTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar4 != 0) {
    __this_00 = (KITChopUITipsFoodText_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_GameObject_GetComponent<KITChopUITipsFoodText>__
                          );
    pUVar3 = (__this->fields).sprites;
    if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
      if ((uint)pUVar3->max_length <= id - 1U) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (__this_00 != (KITChopUITipsFoodText_o *)0x0) {
        KITChopUITipsFoodText__Init
                  (__this_00,pUVar3->m_Items[(longlong)id + -1],word,id,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowGetFoodId @ 181db8070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowGetFoodId(RZKITChopUIPanel_o *__this,int32_t foodid,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  KITChopUITipsFoodText_o *__this_00;
  undefined8 uVar6;
  UnityEngine_Color_Fields local_28;
  undefined8 local_18;
  
  if (DAT_1826d5acd == '\0') {
    local_28.r = 0.0;
    local_28.g = 0.0;
    local_28.b = 0.0;
    local_28.a = 0.0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5acd = '\x01';
  }
  pUVar1 = (__this->fields).nowTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        return;
      }
      pUVar1 = (__this->fields).nowTipTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(pUVar1,iVar3);
      if (lVar5 == 0) break;
      __this_00 = (KITChopUITipsFoodText_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(__this_00);
      if (cVar2 != '\0') {
        if (__this_00 == (KITChopUITipsFoodText_o *)0x0) break;
        if ((__this_00->fields).ID == foodid) {
          local_28.r = (__this->fields).getColor.fields.r;
          local_28.g = (__this->fields).getColor.fields.g;
          local_28.b = (__this->fields).getColor.fields.b;
          local_28.a = (__this->fields).getColor.fields.a;
          KITChopUITipsFoodText__SetActiveToTrue
                    (__this_00,(UnityEngine_Color_o *)&local_28,(MethodInfo *)0x0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$ShowAddKPIAnima @ 181db8240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowAddKPIAnima
               (RZKITChopUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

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
  
  if (DAT_1826d5a8f == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc24 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8f = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZKITChopUIPanel_<>c__DisplayClass74_0_TypeInfo);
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
                  piVar5 = Method_RZKITChopUIPanel_<>c__DisplayClass74_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZKITChopUIPanel_<>c__DisplayClass74_0_<ShowAddKPIAnima>b__0__;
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


// ==== RZKITChopUIPanel$$AddScoreShowTipUI @ 181db85c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__AddScoreShowTipUI(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a19 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a19 = '\x01';
  }
  pUVar1 = (__this->fields).nextTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cabe8 = pcVar2;
    }
    lVar3 = (*DAT_1826cabe8)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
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
        (*DAT_1826cdea0)(lVar3,0);
        pUVar1 = (__this->fields).nowTipTrans;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cabe8 = pcVar2;
          }
          lVar3 = (*DAT_1826cabe8)(pUVar1);
          if (lVar3 != 0) {
            lVar3 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
            if (lVar3 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cdea0 = pcVar2;
              }
              (*DAT_1826cdea0)(lVar3,1);
              UnityEngine_Animator__Play(lVar3,STR_Hide_2732880,0,0,0);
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


// ==== RZKITChopUIPanel$$NowAniamtorEnd @ 181db87d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__NowAniamtorEnd(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a82 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a82 = '\x01';
  }
  pUVar1 = (__this->fields).nextTipTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cabe8 = pcVar2;
    }
    lVar3 = (*DAT_1826cabe8)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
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
        (*DAT_1826cdea0)(lVar3,1);
        UnityEngine_Animator__Play(lVar3,STR_Move_27069f8,0,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$NextAnimatorEnd @ 181db8920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__NextAnimatorEnd(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *__this_00;
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a88 = '\x01';
  }
  __this_00 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (__this_00 != (KITChopGameManager_o *)0x0) {
    KITChopGameManager__GetVegetable(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).nowTipTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      lVar3 = (*DAT_1826cabe8)(pUVar1);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar3 != 0) {
          UnityEngine_Animator__Play(lVar3,STR_Show_2724be0,0,0,0);
          pUVar1 = (__this->fields).nowTipTrans;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cabe8 = pcVar2;
            }
            lVar3 = (*DAT_1826cabe8)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cda70 = pcVar2;
              }
              lVar3 = (*DAT_1826cda70)(lVar3);
              if (lVar3 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826ccce0 = pcVar2;
                }
                (*DAT_1826ccce0)(lVar3,1);
                pUVar1 = (__this->fields).nextTipTrans;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826cabe8 = pcVar2;
                  }
                  lVar3 = (*DAT_1826cabe8)(pUVar1);
                  if (lVar3 != 0) {
                    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
                    if (lVar3 != 0) {
                      if (DAT_1826cdea0 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                        if (pcVar2 == (code *)0x0) {
                          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar4,0);
                        }
                        DAT_1826cdea0 = pcVar2;
                      }
                      (*DAT_1826cdea0)(lVar3,1);
                      UnityEngine_Animator__Play(lVar3,STR_Show_2724be0,0,0,0);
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


// ==== RZKITChopUIPanel$$ShowFollowChop @ 181db8c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__ShowFollowChop(RZKITChopUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  RZKITChopUIPanel___showFollowChop(__this,count,(MethodInfo *)0x0);
  return;
}


// ==== RZKITChopUIPanel$$_showFollowChop @ 181db8c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel___showFollowChop(RZKITChopUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  GeneralUIFollow_array *pGVar1;
  GeneralUIFollow_o *pGVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Vector2_o UVar6;
  undefined8 uVar7;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1d = '\x01';
  }
  pGVar1 = (__this->fields).ChoppingBorads;
  if (pGVar1 != (GeneralUIFollow_array *)0x0) {
    if ((uint)pGVar1->max_length <= (uint)index) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pGVar2 = pGVar1->m_Items[index];
    if (pGVar2 != (GeneralUIFollow_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pGVar2);
      if (lVar5 != 0) {
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cc9b8 = pcVar4;
        }
        cVar3 = (*DAT_1826cc9b8)(lVar5);
        if (cVar3 != '\0') {
          return;
        }
        pGVar1 = (__this->fields).ChoppingBorads;
        if (pGVar1 != (GeneralUIFollow_array *)0x0) {
          if ((uint)pGVar1->max_length <= (uint)index) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pGVar2 = pGVar1->m_Items[index];
          if (pGVar2 != (GeneralUIFollow_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pGVar2);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
              pGVar1 = (__this->fields).ChoppingBorads;
              if (pGVar1 != (GeneralUIFollow_array *)0x0) {
                if ((uint)pGVar1->max_length <= (uint)index) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if ((pGVar1->m_Items[index] != (GeneralUIFollow_o *)0x0) &&
                   (UVar6 = GeneralUIFollow__GetVector2(pGVar1->m_Items[index],(MethodInfo *)0x0),
                   lVar5 != 0)) {
                  local_res8 = UVar6;
                  if (DAT_1826ced28 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ced28 = pcVar4;
                  }
                  (*DAT_1826ced28)(lVar5,&local_res8);
                  pGVar1 = (__this->fields).ChoppingBorads;
                  if (pGVar1 != (GeneralUIFollow_array *)0x0) {
                    if ((uint)pGVar1->max_length <= (uint)index) {
                      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar7,0);
                    }
                    pGVar2 = pGVar1->m_Items[index];
                    if (pGVar2 != (GeneralUIFollow_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar4 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cda70 = pcVar4;
                      }
                      lVar5 = (*DAT_1826cda70)(pGVar2);
                      if (lVar5 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ccce0 = pcVar4;
                        }
                        (*DAT_1826ccce0)(lVar5,1);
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


// ==== RZKITChopUIPanel$$HideFollowChop @ 181db8f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel__HideFollowChop(RZKITChopUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  GeneralUIFollow_array *pGVar1;
  GeneralUIFollow_o *pGVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pGVar1 = (__this->fields).ChoppingBorads;
  if (pGVar1 != (GeneralUIFollow_array *)0x0) {
    if ((uint)pGVar1->max_length <= (uint)index) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pGVar2 = pGVar1->m_Items[index];
    if (pGVar2 != (GeneralUIFollow_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pGVar2);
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
                    /* WARNING: Could not recover jumptable at 0x000181db9004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITChopUIPanel$$.ctor @ 181db9050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITChopUIPanel___ctor(RZKITChopUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


