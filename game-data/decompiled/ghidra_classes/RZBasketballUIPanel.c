// ==== RZBasketballUIPanel$$ShowPanel @ 181cf07d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowPanel
               (RZBasketballUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZBasketballUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBasketballUIPanel$$HidePanel @ 181cf07f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__HidePanel(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d56c8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b568 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c8 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x3c,(MethodInfo *)0x0);
  return;
}


// ==== RZBasketballUIPanel$$ResetUI @ 181cf08a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ResetUI(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f4 = '\x01';
  }
  pUVar1 = (__this->fields).BlankPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar3,0);
      pUVar1 = (__this->fields).settlementTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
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
          (*DAT_1826ccce0)(lVar3,0);
          pUVar1 = (__this->fields).StartTipsPanel;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pUVar1);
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
              (*DAT_1826ccce0)(lVar3,0);
              pUVar4 = (UnityEngine_Events_UnityEvent_o *)
                       FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
              (pUVar4->fields).m_InvokeArray = (System_Object_array *)0x0;
              UnityEngine_Events_UnityEventBase___ctor(pUVar4,0);
              (__this->fields).TipEndEvent = pUVar4;
              pUVar4 = (UnityEngine_Events_UnityEvent_o *)
                       FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
              (pUVar4->fields).m_InvokeArray = (System_Object_array *)0x0;
              UnityEngine_Events_UnityEventBase___ctor(pUVar4,0);
              (__this->fields).BlankEndEvent = pUVar4;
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


// ==== RZBasketballUIPanel$$ChangeScore @ 181cf0b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ChangeScore(RZBasketballUIPanel_o *__this,int32_t val,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_res10 [2];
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
  
  if (DAT_1826d5678 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b554 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5678 = '\x01';
  }
  pUVar1 = (__this->fields).ScoreText1;
  local_res10[0] = val / 10;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar3 = STR__0__26dbc50;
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
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).ScoreText2;
    local_res10[0] = val % 10;
    uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar3 = STR__0__26dbc50;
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
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cf0ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$Update @ 181cf0d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__Update(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d569d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569d = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 == (BasketballGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pBVar1->fields).enable == false) {
    return;
  }
  RZBasketballUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBasketballUIPanel$$ShowBall @ 181cf0da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowBall(RZBasketballUIPanel_o *__this,int32_t num,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826d56d1 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d1 = '\x01';
  }
  while (pUVar1 = (__this->fields).BasketballPic, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).BasketballPic;
    if (iVar7 < num) {
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar7,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar4 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar4,(__this->fields).lightBall,0);
      pUVar1 = (__this->fields).BasketballPic;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar7,0);
      if (lVar4 == 0) break;
      plVar5 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar5 == (longlong *)0x0) break;
      fVar8 = (__this->fields).lightColor.fields.r;
      fVar9 = (__this->fields).lightColor.fields.g;
      fVar10 = (__this->fields).lightColor.fields.b;
      fVar11 = (__this->fields).lightColor.fields.a;
    }
    else {
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar7,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar4 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar4,(__this->fields).darkBall,0);
      pUVar1 = (__this->fields).BasketballPic;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar7,0);
      if (lVar4 == 0) break;
      plVar5 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar5 == (longlong *)0x0) break;
      fVar8 = (__this->fields).darkColor.fields.r;
      fVar9 = (__this->fields).darkColor.fields.g;
      fVar10 = (__this->fields).darkColor.fields.b;
      fVar11 = (__this->fields).darkColor.fields.a;
    }
    local_28 = CONCAT44(fVar9,fVar8);
    uStack_20 = CONCAT44(fVar11,fVar10);
    (**(code **)(*plVar5 + 0x2a0))(plVar5);
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$Loading @ 181cf1030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__Loading(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Text_o *pUVar2;
  BasketballGameManager_o *pBVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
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
  
  if (DAT_1826d5690 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b574 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5690 = '\x01';
  }
  pUVar2 = (__this->fields).CtDownText;
  pBVar3 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar3 != (BasketballGameManager_o *)0x0) {
    local_res8[0] = (pBVar3->fields).gameTime - (pBVar3->fields).startTime;
    uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar6 = STR__0_N0__271ac18;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar5);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar4 = (__this->fields).CtDownImg;
      pBVar3 = BasketballGameManager_TypeInfo->static_fields->SP;
      if (pBVar3 != (BasketballGameManager_o *)0x0) {
        fVar1 = (pBVar3->fields).gameTime;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar4,(fVar1 - (pBVar3->fields).startTime) / fVar1,0);
          pBVar3 = BasketballGameManager_TypeInfo->static_fields->SP;
          if (pBVar3 != (BasketballGameManager_o *)0x0) {
            if ((pBVar3->fields).gameTime - (pBVar3->fields).startTime <= DAT_182366598) {
              pUVar4 = (__this->fields).CtDownImg;
              pUVar2 = (__this->fields).CtDownText;
              if ((__this->fields).isChangeColor == false) {
                (__this->fields).isChangeColor = true;
                if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181cf13b9;
                local_58._0_4_ = (__this->fields).EndColor.fields.r;
                local_58._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_50._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_50._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                          (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cf13b9;
                local_58._0_4_ = (__this->fields).EndColor.fields.r;
                local_58._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_50._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_50._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
              }
              if (DAT_1826d5670 == '\0') {
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b598 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b59c + DAT_1826bf490),
                              &local_58);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5670 = '\x01';
              }
              if ((__this->fields).isShowAnimator == false) {
                (__this->fields).isShowAnimator = true;
                pUVar2 = (__this->fields).CtDownText;
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cf13b9;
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
                if (lVar8 == 0) goto LAB_181cf13b9;
                lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__);
                if (lVar8 == 0) goto LAB_181cf13b9;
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
                (*DAT_1826cdea0)(lVar8);
              }
            }
            pBVar3 = BasketballGameManager_TypeInfo->static_fields->SP;
            if (pBVar3 != (BasketballGameManager_o *)0x0) {
              if ((pBVar3->fields).gameTime - (pBVar3->fields).startTime <= 0.0) {
                RZBasketballUIPanel__HideNumberAnimator(__this,(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_181cf13b9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$ChangeColour @ 181cf13e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ChangeColour
               (RZBasketballUIPanel_o *__this,UnityEngine_UI_Image_o *img,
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


// ==== RZBasketballUIPanel$$ShowNumberAnimator @ 181cf1470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowNumberAnimator(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5670 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5670 = '\x01';
  }
  if ((__this->fields).isShowAnimator != false) {
    return;
  }
  (__this->fields).isShowAnimator = true;
  pUVar1 = (__this->fields).CtDownText;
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


// ==== RZBasketballUIPanel$$HideNumberAnimator @ 181cf15d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__HideNumberAnimator(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56af = '\x01';
  }
  pUVar1 = (__this->fields).CtDownText;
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
                    /* WARNING: Could not recover jumptable at 0x000181cf16b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$ShowTipPanel @ 181cf17a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowTipPanel
               (RZBasketballUIPanel_o *__this,System_String_o *tips,
               UnityEngine_Events_UnityAction_o *action,UnityEngine_Events_UnityAction_o *action2,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b8 = '\x01';
  }
  pUVar1 = (__this->fields).TipsText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,tips,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).StartTipsPanel;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar6,1);
        pUVar3 = (__this->fields).TipsAnimator;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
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
            (*DAT_1826ccce0)(lVar6,1);
            pUVar3 = (__this->fields).TipsAnimator;
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
              (*DAT_1826cdea0)(pUVar3,1);
              pUVar3 = (__this->fields).TipsAnimator;
              if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,DAT_182366b58,0);
                if (action != (UnityEngine_Events_UnityAction_o *)0x0) {
                  pUVar4 = (__this->fields).TipEndEvent;
                  if (pUVar4 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_181cf1a27;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                  pUVar4 = (__this->fields).TipEndEvent;
                  if (pUVar4 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_181cf1a27;
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,action,0);
                }
                if (action2 == (UnityEngine_Events_UnityAction_o *)0x0) {
                  return;
                }
                pUVar4 = (__this->fields).BlankEndEvent;
                if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                  pUVar4 = (__this->fields).BlankEndEvent;
                  if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar4,action2,0);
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
LAB_181cf1a27:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$PlayTipEndAction @ 181cf1a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__PlayTipEndAction(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).StartTipsPanel;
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
      pUVar2 = (__this->fields).TipEndEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$BlankEndAction @ 181cf1b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__BlankEndAction(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  
  pUVar1 = (__this->fields).BlankEndEvent;
  if (pUVar1 == (UnityEngine_Events_UnityEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar1,0);
  return;
}


// ==== RZBasketballUIPanel$$ShowSettlementPanel @ 181cf1b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowSettlementPanel
               (RZBasketballUIPanel_o *__this,int32_t hitnum,int32_t missnum,int32_t emotionnum,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  BasketballGameManager_o *pBVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  int local_78 [2];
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
  
  if (DAT_1826d56b1 == '\0') {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SDEnd_26daf70,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).settlementTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar2);
      if (lVar9 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(lVar9,1);
        pUVar3 = (__this->fields).settlementBtn;
        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar4 = (pUVar3->fields).m_OnClick,
           pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
          pUVar3 = (__this->fields).settlementBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            pBVar5 = BasketballGameManager_TypeInfo->static_fields->SP;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_BasketballGameManager_GameOver__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_BasketballGameManager_GameOver__;
            *(undefined8 **)(lVar9 + 0x28) = puVar7;
            *(BasketballGameManager_o **)(lVar9 + 0x20) = pBVar5;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar9,0);
              pUVar6 = (__this->fields).MissNumberText;
              local_78[0] = missnum;
              uVar10 = FUN_18011de60(int_TypeInfo,local_78);
              uVar11 = STR__0__26dbc50;
              local_70 = 0;
              uStack_68 = 0;
              local_60 = 0;
              uStack_58 = 0;
              FUN_181694ea0(&local_70,uVar10);
              local_48 = (undefined4)local_70;
              uStack_44 = local_70._4_4_;
              uStack_40 = (undefined4)uStack_68;
              uStack_3c = uStack_68._4_4_;
              local_38 = (undefined4)local_60;
              uStack_34 = local_60._4_4_;
              uStack_30 = (undefined4)uStack_58;
              uStack_2c = uStack_58._4_4_;
              uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar13 != (System_Object_array *)0x0) {
                if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                   (lVar9 = FUN_18011e180(STR___2721c90,(((pSVar13->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)pSVar13->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar13->m_Items[0] = STR___2721c90;
                if (pLVar12 != (LanguageTools_o *)0x0) {
                  pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                  uVar11 = System_String__Concat(uVar11,pSVar14,0);
                  if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                              (pUVar6,uVar11,(pUVar6->klass->vtable)._75_set_text.method);
                    pUVar6 = (__this->fields).HitNumberText;
                    local_78[0] = missnum + hitnum;
                    uVar10 = FUN_18011de60(int_TypeInfo,local_78);
                    uVar11 = STR__0__26dbc50;
                    local_70 = 0;
                    uStack_68 = 0;
                    local_60 = 0;
                    uStack_58 = 0;
                    FUN_181694ea0(&local_70,uVar10);
                    local_48 = (undefined4)local_70;
                    uStack_44 = local_70._4_4_;
                    uStack_40 = (undefined4)uStack_68;
                    uStack_3c = uStack_68._4_4_;
                    local_38 = (undefined4)local_60;
                    uStack_34 = local_60._4_4_;
                    uStack_30 = (undefined4)uStack_58;
                    uStack_2c = uStack_58._4_4_;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar13 != (System_Object_array *)0x0) {
                      if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(STR___2721c90,
                                                (((pSVar13->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if ((int)pSVar13->max_length == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pSVar13->m_Items[0] = STR___2721c90;
                      if (pLVar12 != (LanguageTools_o *)0x0) {
                        pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                        uVar11 = System_String__Concat(uVar11,pSVar14,0);
                        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar6,uVar11,(pUVar6->klass->vtable)._75_set_text.method);
                          pUVar6 = (__this->fields).AddNumberText;
                          local_78[0] = hitnum;
                          uVar10 = FUN_18011de60(int_TypeInfo,local_78);
                          uVar11 = STR__0__26dbc50;
                          local_70 = 0;
                          uStack_68 = 0;
                          local_60 = 0;
                          uStack_58 = 0;
                          FUN_181694ea0(&local_70,uVar10);
                          local_48 = (undefined4)local_70;
                          uStack_44 = local_70._4_4_;
                          uStack_40 = (undefined4)uStack_68;
                          uStack_3c = uStack_68._4_4_;
                          local_38 = (undefined4)local_60;
                          uStack_34 = local_60._4_4_;
                          uStack_30 = (undefined4)uStack_58;
                          uStack_2c = uStack_58._4_4_;
                          uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar13 != (System_Object_array *)0x0) {
                            if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                               (lVar9 = FUN_18011e180(STR___2721c90,
                                                      (((pSVar13->obj).klass)->_1).element_class),
                               lVar9 == 0)) {
                              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            if ((int)pSVar13->max_length == 0) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            pSVar13->m_Items[0] = STR___2721c90;
                            if (pLVar12 != (LanguageTools_o *)0x0) {
                              pSVar14 = LanguageTools__GetLanguage
                                                  (pLVar12,pSVar13,(MethodInfo *)0x0);
                              uVar11 = System_String__Concat(uVar11,pSVar14,0);
                              if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar11);
                                pUVar6 = (__this->fields).EmotionText;
                                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar13 != (System_Object_array *)0x0) {
                                  if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(STR____2705998,
                                                            (((pSVar13->obj).klass)->_1).
                                                            element_class), lVar9 == 0)) {
                                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar11,0);
                                  }
                                  if ((int)pSVar13->max_length == 0) {
                                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar11,0);
                                  }
                                  pSVar13->m_Items[0] = STR____2705998;
                                  if (pLVar12 != (LanguageTools_o *)0x0) {
                                    pSVar14 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0);
                                    local_78[0] = emotionnum;
                                    uVar10 = FUN_18011de60(int_TypeInfo,local_78);
                                    uVar11 = STR___0__2721e20;
                                    local_70 = 0;
                                    uStack_68 = 0;
                                    local_60 = 0;
                                    uStack_58 = 0;
                                    FUN_181694ea0(&local_70,uVar10);
                                    local_48 = (undefined4)local_70;
                                    uStack_44 = local_70._4_4_;
                                    uStack_40 = (undefined4)uStack_68;
                                    uStack_3c = uStack_68._4_4_;
                                    local_38 = (undefined4)local_60;
                                    uStack_34 = local_60._4_4_;
                                    uStack_30 = (undefined4)uStack_58;
                                    uStack_2c = uStack_58._4_4_;
                                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                                    uVar11 = System_String__Concat(pSVar14,uVar11,0);
                                    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cf216b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar6,uVar11,
                                                 (pUVar6->klass->vtable)._75_set_text.method);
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


// ==== RZBasketballUIPanel$$ReleaseSmallGame @ 181cf2230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ReleaseSmallGame(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b57c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a5 = '\x01';
  }
  __this_00 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (BasketballGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BasketballGameManager__ReleaseSmallGame(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZBasketballUIPanel$$ShowBlankPanel @ 181cf22c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__ShowBlankPanel
               (RZBasketballUIPanel_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d4 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR______271c4b0,0);
  pUVar1 = (__this->fields).BlankPanel;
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
      pUVar2 = (__this->fields).BlankAnimator;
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
        pUVar2 = (__this->fields).BlankAnimator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBasketballUIPanel$$HideBlankPanel @ 181cf2490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBasketballUIPanel__HideBlankPanel(RZBasketballUIPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  BasketballGameManager_o *pBVar4;
  RZBasketballUIPanel_o *pRVar5;
  UnityEngine_UI_Button_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d569f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b55c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569f = '\x01';
  }
  pUVar2 = (__this->fields).BlankPanel;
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
      (*DAT_1826ccce0)(lVar8,0);
      pUVar3 = (__this->fields).BlankAnimator;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(pUVar3,0);
        pBVar4 = BasketballGameManager_TypeInfo->static_fields->SP;
        if (pBVar4 != (BasketballGameManager_o *)0x0) {
          (pBVar4->fields).enable = (pBVar4->fields).isOver == false;
          pRVar5 = (pBVar4->fields).UIPanel;
          if ((pRVar5 != (RZBasketballUIPanel_o *)0x0) &&
             (pUVar6 = (pRVar5->fields).ExitBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pUVar6);
            bVar1 = (pBVar4->fields).isOver;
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
                    /* WARNING: Could not recover jumptable at 0x000181cf2669. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar8,bVar1 == false);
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


