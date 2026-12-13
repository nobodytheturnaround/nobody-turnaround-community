// ==== RZRepairUIPanel$$SetCountDownAnimaCom @ 180a223a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__SetCountDownAnimaCom(RZRepairUIPanel_o *__this,bool isShow,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180a223ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== RZRepairUIPanel$$ShowPanel @ 180a2a5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowPanel
               (RZRepairUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZRepairUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZRepairUIPanel$$SetTrans @ 180a2a5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__SetTrans(RZRepairUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826c550f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550f = '\x01';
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


// ==== RZRepairUIPanel$$ShowExplainTexts @ 180a2a770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowExplainTexts
               (RZRepairUIPanel_o *__this,System_String_o *word1,System_String_o *word2,
               MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).ExplainTexts;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,word1,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).ExplainTexts;
      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a2a7dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word2,(pUVar2->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ResetUI @ 180a2a810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ResetUI(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  SmallGameMouseFollow_o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5538 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5538 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  pUVar2 = (__this->fields).ABtnLeft;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).BtnDrak,0);
    pUVar2 = (__this->fields).DBtnRight;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).BtnDrak,0);
      pUVar3 = (__this->fields).ProgressTrans;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar3);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,0);
          pUVar3 = (__this->fields).checkTaskTrans;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pUVar3);
            if (lVar6 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,0);
              (__this->fields).isOverTime = false;
              (__this->fields).isTask = false;
              (__this->fields).isTime = false;
              pSVar4 = (__this->fields).mouseCirFollow;
              if (pSVar4 != (SmallGameMouseFollow_o *)0x0) {
                (pSVar4->fields).isUpdate = true;
                pUVar2 = (__this->fields).MagnifiersImg;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdea0 = pcVar5;
                  }
                  (*DAT_1826cdea0)(pUVar2,0);
                  pUVar2 = (__this->fields).HandImg;
                  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar5;
                    }
                    /* WARNING: Could not recover jumptable at 0x000180a2aa77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826cdea0)(pUVar2,0);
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


// ==== RZRepairUIPanel$$Update @ 180a2ab10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__Update(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields).isTime == false) {
    return;
  }
  RZRepairUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZRepairUIPanel$$ShowMouse @ 180a2ab30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowMouse(RZRepairUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cde10 = pcVar2;
  }
  (*DAT_1826cde10)(0);
  if (cnt == 0) {
    pUVar1 = (__this->fields).MagnifiersImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
      pUVar1 = (__this->fields).HandImg;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000180a2ac2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar1,0);
        return;
      }
    }
  }
  else {
    if (cnt != 1) {
      return;
    }
    pUVar1 = (__this->fields).MagnifiersImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar1,0,0);
      pUVar1 = (__this->fields).HandImg;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pUVar1,1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ShowMouse @ 180a2ac80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowMouse(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cde10 = pcVar2;
  }
  (*DAT_1826cde10)(1);
  pUVar1 = (__this->fields).MagnifiersImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).HandImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a2ad30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ShowTime @ 180a2ad80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowTime(RZRepairUIPanel_o *__this,float time,MethodInfo *method)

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
  
  if (DAT_1826c5530 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1f4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5530 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000180a2ae80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZRepairUIPanel$$Loading @ 180a2ae90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__Loading(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RepairGameManager_o *pRVar3;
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
  
  if (DAT_1826c556f == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c194 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556f = '\x01';
  }
  pUVar2 = (__this->fields).countdownImg;
  pRVar3 = RepairGameManager_TypeInfo->static_fields->SP;
  if (pRVar3 != (RepairGameManager_o *)0x0) {
    RepairGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
    if ((RepairGameManager_TypeInfo->static_fields->SP != (RepairGameManager_o *)0x0) &&
       (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,RepairGameManager_TypeInfo->static_fields,0);
      pUVar4 = (__this->fields).countdownText;
      pRVar3 = RepairGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RepairGameManager_o *)0x0) {
        local_res8[0] = RepairGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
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
                pRVar3 = RepairGameManager_TypeInfo->static_fields->SP;
                if (pRVar3 != (RepairGameManager_o *)0x0) {
                  fVar10 = RepairGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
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


// ==== RZRepairUIPanel$$ShowOperation @ 180a2b190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowOperation
               (RZRepairUIPanel_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c555e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555e = '\x01';
  }
  pUVar1 = (__this->fields).operationText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,word,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).operationTrans;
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
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cc9b8 = pcVar4;
        }
        cVar3 = (*DAT_1826cc9b8)(lVar5);
        if (cVar3 == '\0') {
          pUVar2 = (__this->fields).operationTrans;
          if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180a2b36e;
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
          if (lVar5 == 0) goto LAB_180a2b36e;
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
        }
        pUVar2 = (__this->fields).operationTrans;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar5 != 0) {
            UnityEngine_Animator__Play(lVar5,STR__270fd88,0,0,0);
            return;
          }
        }
      }
    }
  }
LAB_180a2b36e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$CreateTool @ 180a2b3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__CreateTool
               (RZRepairUIPanel_o *__this,int32_t cnt,UnityEngine_Transform_o *targrt,
               UnityEngine_Camera_o *m_camera,UnityEngine_Vector2_o v2,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  GeneralUIFollow_o *__this_00;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c552d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c18c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552d = '\x01';
  }
  pSVar1 = (__this->fields).toolObjs;
  if (pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    pUVar7 = (__this->fields).ToolIconTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar3 = UnityEngine_Object__Instantiate<object>
                      (pUVar2,pUVar7,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar3 != 0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar3,0);
      __this_00 = (GeneralUIFollow_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar3,Method_UnityEngine_GameObject_GetComponent<GeneralUIFollow>__);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(__this);
      if (lVar6 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cabe8 = pcVar5;
        }
        pUVar7 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar6);
        if (__this_00 != (GeneralUIFollow_o *)0x0) {
          GeneralUIFollow__Init(__this_00,targrt,pUVar7,m_camera,(MethodInfo *)0x0);
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar3,Method_UnityEngine_GameObject_GetComponent<GeneralUIHide>__);
          if (m_camera != (UnityEngine_Camera_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar8 = (*DAT_1826cdc30)(m_camera);
            if (lVar8 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cabe8 = pcVar5;
              }
              uVar9 = (*DAT_1826cabe8)(lVar8);
              if (lVar6 != 0) {
                *(float *)(lVar6 + 0x18) = v2.fields.x;
                *(float *)(lVar6 + 0x1c) = v2.fields.y;
                *(UnityEngine_Transform_o **)(lVar6 + 0x20) = targrt;
                *(undefined8 *)(lVar6 + 0x28) = uVar9;
                *(undefined1 *)(lVar6 + 0x30) = 1;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar3,1);
                if (lVar4 != 0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cdea0 = pcVar5;
                  }
                  (*DAT_1826cdea0)(lVar4,1);
                  UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0);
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


// ==== RZRepairUIPanel$$ShowTool @ 180a2b780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowTool(RZRepairUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar6 = 0;
  pUVar1 = (__this->fields).ToolIconTrans;
  while (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
    if (iVar2 <= iVar6) {
      return;
    }
    pUVar1 = (__this->fields).ToolIconTrans;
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
    lVar4 = (*DAT_1826cac48)(pUVar1,iVar6);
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
    lVar4 = (*DAT_1826cda70)(lVar4);
    if (lVar4 == 0) break;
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
    iVar6 = iVar6 + 1;
    pUVar1 = (__this->fields).ToolIconTrans;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$Progress @ 180a2b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__Progress
               (RZRepairUIPanel_o *__this,float speed,System_String_o *ordet,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  
  if (DAT_1826c5565 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c19c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5565 = '\x01';
  }
  pUVar1 = (__this->fields).ProgressTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc9b8 = pcVar5;
      }
      cVar4 = (*DAT_1826cc9b8)(lVar6);
      if (cVar4 == '\0') {
        pUVar1 = (__this->fields).ProgressTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a2bb82;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar1);
        if (lVar6 == 0) goto LAB_180a2bb82;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
      }
      pUVar2 = (__this->fields).ProgressImg;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar2,speed / DAT_1823666f8,0);
        pUVar3 = (__this->fields).ProgressText;
        local_res8[0] = speed;
        uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar8 = STR__0____1_N0____26ddb88;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694f60(&local_58,ordet,uVar7);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a2bb64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_180a2bb82:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ProgressDelayDisappear @ 180a2bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ProgressDelayDisappear(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ProgressTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000180a2bc41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ShowCheckTaskText @ 180a2bc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowCheckTaskText
               (RZRepairUIPanel_o *__this,System_String_o *word,int32_t cnt,int32_t number,
               bool isAchieve,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_Collections_Generic_List_Text__o *pSVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  Il2CppObject *pIVar13;
  UnityEngine_UI_Text_o *pUVar14;
  System_String_o *local_res8;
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
  
  if (DAT_1826c5525 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5525 = '\x01';
  }
  pUVar1 = (__this->fields).checkTaskTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar1);
    if (lVar7 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cc9b8 = pcVar6;
      }
      cVar5 = (*DAT_1826cc9b8)(lVar7);
      if (cVar5 == '\0') {
        pUVar1 = (__this->fields).checkTaskTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a2c2c1;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(pUVar1);
        if (lVar7 == 0) goto LAB_180a2c2c1;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
      }
      pSVar2 = (__this->fields).checkTexts;
      if (isAchieve) {
        if (pSVar2 == (System_Collections_Generic_List_Text__o *)0x0) goto LAB_180a2c2c1;
        if ((uint)(pSVar2->fields)._size <= (uint)cnt) goto LAB_180a2c2a9;
        pUVar14 = ((pSVar2->fields)._items)->m_Items[cnt];
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((STR________26dde58 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR________26dde58,(((pSVar9->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar9->m_Items[0] = STR________26dde58;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180a2c2c1;
        local_res8 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((word != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(word,(((pSVar9->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar9->m_Items[0] = (Il2CppObject *)word;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180a2c2c1;
        pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        uVar11 = System_String__Concat(local_res8,pSVar10,0);
        if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a2c2c1;
        (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                  (pUVar14,uVar11,(pUVar14->klass->vtable)._75_set_text.method);
        pSVar3 = (__this->fields).checkImgs;
        if (pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_180a2c2c1;
        if ((uint)(pSVar3->fields)._size <= (uint)cnt) goto LAB_180a2c2a9;
        pUVar4 = ((pSVar3->fields)._items)->m_Items[cnt];
        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180a2c2c1;
        local_78._0_4_ = (__this->fields).RightColor.fields.r;
        local_78._4_4_ = (__this->fields).RightColor.fields.g;
        uStack_70._0_4_ = (__this->fields).RightColor.fields.b;
        uStack_70._4_4_ = (__this->fields).RightColor.fields.a;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,&local_78);
        pUVar14 = (__this->fields).NowTask;
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((STR___________26ddb58 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR___________26ddb58,(((pSVar9->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar13 = STR___________26ddb58;
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      else {
        if (pSVar2 == (System_Collections_Generic_List_Text__o *)0x0) goto LAB_180a2c2c1;
        if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
LAB_180a2c2a9:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar14 = ((pSVar2->fields)._items)->m_Items[cnt];
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((STR________26de578 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR________26de578,(((pSVar9->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar9->m_Items[0] = STR________26de578;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180a2c2c1;
        local_res8 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((word != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(word,(((pSVar9->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar9->m_Items[0] = (Il2CppObject *)word;
        if (pLVar8 == (LanguageTools_o *)0x0) goto LAB_180a2c2c1;
        pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        uVar11 = System_String__Concat(local_res8,pSVar10,0);
        if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a2c2c1;
        (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                  (pUVar14,uVar11,(pUVar14->klass->vtable)._75_set_text.method);
        pSVar3 = (__this->fields).checkImgs;
        if (pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_180a2c2c1;
        if ((uint)(pSVar3->fields)._size <= (uint)cnt) goto LAB_180a2c2a9;
        pUVar4 = ((pSVar3->fields)._items)->m_Items[cnt];
        if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180a2c2c1;
        local_78._0_4_ = (__this->fields).LightColor.fields.r;
        local_78._4_4_ = (__this->fields).LightColor.fields.g;
        uStack_70._0_4_ = (__this->fields).LightColor.fields.b;
        uStack_70._4_4_ = (__this->fields).LightColor.fields.a;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,&local_78);
        pUVar14 = (__this->fields).NowTask;
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2c2c1;
        if ((STR___________26dd6c0 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR___________26dd6c0,(((pSVar9->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar13 = STR___________26dd6c0;
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      pSVar9->m_Items[0] = pIVar13;
      if (pLVar8 != (LanguageTools_o *)0x0) {
        pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        local_res8 = (System_String_o *)CONCAT44(local_res8._4_4_,number);
        uVar12 = FUN_18011de60(int_TypeInfo,&local_res8);
        uVar11 = STR___0__2__26dd6b8;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        FUN_181694ea0(&local_78,uVar12);
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = (undefined4)uStack_70;
        uStack_4c = uStack_70._4_4_;
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        uVar11 = System_String__FormatHelper(0,uVar11,&local_58,0);
        uVar11 = System_String__Concat(pSVar10,uVar11,0);
        if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a2c2a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                    (pUVar14,uVar11,(pUVar14->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_180a2c2c1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$SetComFrame @ 180a2c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__SetComFrame
               (RZRepairUIPanel_o *__this,System_String_o *word,int32_t cnt,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  
  if (DAT_1826c54fd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54fd = '\x01';
  }
  if (cnt == 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_180a2c661;
    if ((STR_______26de410 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_______26de410,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pIVar9 = STR_______26de410;
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_180a2c661;
    if ((STR_______26de4b8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_______26de4b8,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pIVar9 = STR_______26de4b8;
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  pSVar4->m_Items[0] = pIVar9;
  if (pLVar3 != (LanguageTools_o *)0x0) {
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).textComFeames;
    if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
      if ((uint)pUVar1->max_length <= (uint)cnt) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar2 = pUVar1->m_Items[cnt];
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((word != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(word,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar4->m_Items[0] = (Il2CppObject *)word;
        if (pLVar3 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          uVar8 = System_String__Concat(pSVar6,pSVar7,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a2c63a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,uVar8,(pUVar2->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
LAB_180a2c661:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ShowComFrameUI @ 180a2c6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowComFrameUI(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c5537 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5537 = '\x01';
  }
  pUVar1 = (__this->fields).comFrameAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).comFrameAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      pUVar2 = (__this->fields).ComFrameTrans;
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
          (*DAT_1826ccce0)(lVar4);
          RZRepairUIPanel__ComFrameButtonOption(__this,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ComFrameButtonOption @ 180a2c870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ComFrameButtonOption(RZRepairUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).CFButton;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000180a2c8be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== RZRepairUIPanel$$ResetCheckTask @ 180a2c8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ResetCheckTask(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_Text__o *pSVar13;
  uint uVar14;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar14 = 0;
  if (DAT_1826c555c == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555c = '\x01';
  }
  pUVar1 = (__this->fields).checkTaskTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar1);
    if (lVar7 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc9b8 = pcVar6;
      }
      cVar5 = (*DAT_1826cc9b8)(lVar7);
      if (cVar5 == '\0') {
        pUVar1 = (__this->fields).checkTaskTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a2cc95;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(pUVar1);
        if (lVar7 == 0) goto LAB_180a2cc95;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
      }
      pSVar13 = (__this->fields).checkTexts;
      if (pSVar13 != (System_Collections_Generic_List_Text__o *)0x0) {
        lVar7 = 0x20;
        while ((int)uVar14 < (pSVar13->fields)._size) {
          if (pSVar13 == (System_Collections_Generic_List_Text__o *)0x0) goto LAB_180a2cc95;
          if ((uint)(pSVar13->fields)._size <= uVar14) {
LAB_180a2cd17:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar2 = *(longlong **)((longlong)((pSVar13->fields)._items)->m_Items + lVar7 + -0x20);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar9 == (System_Object_array *)0x0) goto LAB_180a2cc95;
          if ((STR_______26de210 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR_______26de210,(((pSVar9->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar9->m_Items[0] = STR_______26de210;
          if ((pLVar8 == (LanguageTools_o *)0x0) ||
             (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
             plVar2 == (longlong *)0x0)) goto LAB_180a2cc95;
          (**(code **)(*plVar2 + 0x5e0))(plVar2,pSVar11,*(undefined8 *)(*plVar2 + 0x5e8));
          pSVar3 = (__this->fields).checkImgs;
          if (pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) goto LAB_180a2cc95;
          if ((uint)(pSVar3->fields)._size <= uVar14) goto LAB_180a2cd17;
          plVar2 = *(longlong **)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
          if (plVar2 == (longlong *)0x0) goto LAB_180a2cc95;
          local_38._0_4_ = (__this->fields).DarkColor.fields.r;
          local_38._4_4_ = (__this->fields).DarkColor.fields.g;
          uStack_30._0_4_ = (__this->fields).DarkColor.fields.b;
          uStack_30._4_4_ = (__this->fields).DarkColor.fields.a;
          (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_38);
          uVar14 = uVar14 + 1;
          lVar7 = lVar7 + 8;
          pSVar13 = (__this->fields).checkTexts;
          if (pSVar13 == (System_Collections_Generic_List_Text__o *)0x0) goto LAB_180a2cc95;
        }
        pUVar4 = (__this->fields).NowTask;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 != (System_Object_array *)0x0) {
          if ((STR___________26dd6c0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR___________26dd6c0,(((pSVar9->obj).klass)->_1).element_class)
             , lVar7 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar9->m_Items[0] = STR___________26dd6c0;
          if (pLVar8 != (LanguageTools_o *)0x0) {
            pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
            System_String__Concat(pSVar11,STR___0_2__26de3a8,0);
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4);
              RZRepairUIPanel__ShowTool(__this,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180a2cc95:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ResetRepairTask @ 180a2cd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ResetRepairTask(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c5577 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5577 = '\x01';
  }
  pUVar1 = (__this->fields).checkTaskTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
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
      if (cVar3 == '\0') {
        pUVar1 = (__this->fields).checkTaskTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a2cf6b;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
        if (lVar5 == 0) goto LAB_180a2cf6b;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(lVar5,1);
      }
      pUVar2 = (__this->fields).NowTask;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________26ddb58 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR___________26ddb58,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR___________26ddb58;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          uVar7 = System_String__Concat(pSVar6,STR___0_2__26de3a8,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a2cf54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
LAB_180a2cf6b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$OnMouseDownLeft @ 180a2cfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__OnMouseDownLeft(RZRepairUIPanel_o *__this,bool isLight,MethodInfo *method)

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


// ==== RZRepairUIPanel$$OnMouseDownRight @ 180a2d030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__OnMouseDownRight(RZRepairUIPanel_o *__this,bool isLight,MethodInfo *method)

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


// ==== RZRepairUIPanel$$ShowTask @ 180a2d080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowTask
               (RZRepairUIPanel_o *__this,int32_t count,int32_t number,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  RepairGameManager_o *pRVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *__this_01;
  int32_t iVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  code *pcVar16;
  undefined8 uVar17;
  UnityEngine_UI_Text_o *pUVar18;
  MethodInfo *pMVar19;
  UnityEngine_UI_Text_c *pUVar20;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826c555a == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555a = '\x01';
  }
  if (count < number) {
    pUVar18 = (__this->fields).TaskText;
    plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR______2710cb0,(((pSVar11->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = STR______2710cb0;
      if ((pLVar10 != (LanguageTools_o *)0x0) &&
         (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
         plVar9 != (longlong *)0x0)) {
        if ((pSVar13 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)plVar9[3] == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar9[4] = (longlong)pSVar13;
        if ((STR_____26dc0e0 != 0) &&
           (lVar12 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if (*(uint *)(plVar9 + 3) < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar9[5] = STR_____26dc0e0;
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR__________26ddaa0 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR__________26ddaa0,(((pSVar11->obj).klass)->_1).element_class
                                    ), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = STR__________26ddaa0;
          if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180a2d9c1;
          pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
          if ((pSVar13 != (System_String_o *)0x0) &&
             (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 3) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[6] = (longlong)pSVar13;
          if ((STR____26d6710 != 0) &&
             (lVar12 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0))
          {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 4) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[7] = STR____26d6710;
          local_res10[0] = (float)count;
          lVar12 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar12 != 0) &&
             (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar14 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 5) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[8] = lVar12;
          if ((STR___2712dd8 != 0) &&
             (lVar12 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 6) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[9] = STR___2712dd8;
          local_res10[0] = (float)number;
          lVar12 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar12 != 0) &&
             (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar14 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 7) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[10] = lVar12;
          if ((STR___27058c8 != 0) &&
             (lVar12 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 8) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[0xb] = STR___27058c8;
          uVar15 = System_String__Concat(plVar9,0);
          if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180a2d9c1;
          pUVar20 = pUVar18->klass;
          pMVar19 = (pUVar20->vtable)._75_set_text.method;
LAB_180a2d413:
                    /* WARNING: Could not recover jumptable at 0x000180a2d42b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar20->vtable)._75_set_text.methodPtr)(pUVar18,uVar15,pMVar19);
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
         ) goto LAB_180a2d9c1;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar12 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar12 == 0) ||
         (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar12 == 0)) goto LAB_180a2d9c1;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar16 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826d25c0 = pcVar16;
      }
      (*DAT_1826d25c0)(lVar12,1);
    }
    (__this->fields).isTask = true;
    pUVar18 = (__this->fields).TaskText;
    plVar9 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR______2710cb0,(((pSVar11->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = STR______2710cb0;
      if ((pLVar10 != (LanguageTools_o *)0x0) &&
         (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
         plVar9 != (longlong *)0x0)) {
        if ((pSVar13 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)plVar9[3] == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar9[4] = (longlong)pSVar13;
        if ((STR_____26dc0e0 != 0) &&
           (lVar12 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if (*(uint *)(plVar9 + 3) < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar9[5] = STR_____26dc0e0;
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR__________26ddaa0 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR__________26ddaa0,(((pSVar11->obj).klass)->_1).element_class
                                    ), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = STR__________26ddaa0;
          if (pLVar10 != (LanguageTools_o *)0x0) {
            pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
            if ((pSVar13 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if (*(uint *)(plVar9 + 3) < 3) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            plVar9[6] = (longlong)pSVar13;
            if ((STR____26d6710 != 0) &&
               (lVar12 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)
               ) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if (*(uint *)(plVar9 + 3) < 4) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            plVar9[7] = STR____26d6710;
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR_____2711230,(((pSVar11->obj).klass)->_1).element_class)
                 , lVar12 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar11->m_Items[0] = STR_____2711230;
              if (pLVar10 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                if ((pSVar13 != (System_String_o *)0x0) &&
                   (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if (*(uint *)(plVar9 + 3) < 5) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                plVar9[8] = (longlong)pSVar13;
                if ((STR___27058c8 != 0) &&
                   (lVar12 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar9 + 0x40)),
                   lVar12 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if (*(uint *)(plVar9 + 3) < 6) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                plVar9[9] = STR___27058c8;
                uVar15 = System_String__Concat(plVar9,0);
                if (pUVar18 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
                            (pUVar18,uVar15,(pUVar18->klass->vtable)._75_set_text.method);
                  pUVar18 = (__this->fields).wagesText;
                  pRVar4 = RepairGameManager_TypeInfo->static_fields->SP;
                  if (pRVar4 != (RepairGameManager_o *)0x0) {
                    if (DAT_1826c3908 == '\0') {
                      local_68 = 0;
                      uStack_60 = 0;
                      local_58 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ead0 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ead4 +
                                     DAT_1826bf490),&local_68);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c3908 = '\x01';
                    }
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar5 = (pFVar1->fields).m_DataManager,
                        pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
                       (pSVar6 = (pFVar5->fields).workStartConfigDic,
                       pSVar6 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)
                                 0x0)) {
                      lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (pSVar6,(pRVar4->fields).super.workID);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar7 = (pFVar1->fields).m_PlayerManager,
                          pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                         ((__this_01 = (pFVar7->fields).GetPlayerDataSystem,
                          __this_01 != (PlayerDataSystem_o *)0x0 &&
                          (iVar8 = PlayerDataSystem__GetSmallGameProficiency
                                             (__this_01,(pRVar4->fields).super.workID,
                                              (MethodInfo *)0x0), lVar12 != 0)))) {
                        local_res10[0] =
                             ((float)iVar8 - DAT_182365f50) * (float)*(int *)(lVar12 + 0x70) *
                             DAT_182365cc4 + (float)*(int *)(lVar12 + 0x70);
                        uVar17 = FUN_18011de60(float_TypeInfo,local_res10);
                        uVar15 = STR__0_N0__271ac18;
                        local_68 = 0;
                        uStack_60 = 0;
                        local_58 = 0;
                        uStack_50 = 0;
                        FUN_181694ea0(&local_68,uVar17);
                        local_48 = local_68;
                        uStack_40 = uStack_60;
                        local_38 = local_58;
                        uStack_30 = uStack_50;
                        uVar15 = System_String__FormatHelper(0,uVar15,&local_48,0);
                        if (pUVar18 != (UnityEngine_UI_Text_o *)0x0) {
                          pUVar20 = pUVar18->klass;
                          pMVar19 = (pUVar20->vtable)._75_set_text.method;
                          goto LAB_180a2d413;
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
LAB_180a2d9c1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZRepairUIPanel$$ShowAddKPIAnima @ 180a2dc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel__ShowAddKPIAnima
               (RZRepairUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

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
  
  if (DAT_1826c54da == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54da = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZRepairUIPanel_<>c__DisplayClass71_0_TypeInfo);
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
                  piVar5 = Method_RZRepairUIPanel_<>c__DisplayClass71_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZRepairUIPanel_<>c__DisplayClass71_0_<ShowAddKPIAnima>b__0__;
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


// ==== RZRepairUIPanel$$.ctor @ 180a2dfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel___ctor(RZRepairUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZRepairUIPanel.<>c__DisplayClass71_0$$<ShowAddKPIAnima>b__0 @ 180a2dfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZRepairUIPanel_<>c__DisplayClass71_0__<ShowAddKPIAnima>b__0
               (RZRepairUIPanel___c__DisplayClass71_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5519 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5519 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


