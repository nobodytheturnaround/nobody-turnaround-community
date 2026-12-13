// ==== RZGunUIPanel.<ResetContentSizeFitter>d__46$$MoveNext @ 18023d5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel_<ResetContentSizeFitter>d__46__MoveNext
               (RZGunUIPanel__ResetContentSizeFitter_d__46_o *__this,MethodInfo *method)

{
  FUN_181db1a50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RZGunUIPanel$$HidePanel @ 181dadfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__HidePanel(RZGunUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5a6b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baa8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6b = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x26,(MethodInfo *)0x0);
  return;
}


// ==== RZGunUIPanel$$Update @ 181dae050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__Update(RZGunUIPanel_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a50 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a50 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZGunGameManager_o *)0x0) goto LAB_181dae121;
    if ((pRVar1->fields).IsEnable != false) {
      RZGunUIPanel__Loading(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isFollow != false) {
    pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZGunGameManager_o *)0x0) {
LAB_181dae121:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar1->fields).IsEnable != false) {
      RZGunUIPanel__FollowToCrosshairTrans(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RZGunUIPanel$$Loading @ 181dae130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__Loading(RZGunUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  RZGunGameManager_o *pRVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *obj;
  float fVar9;
  float local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826d5a2c == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3babc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a2c = '\x01';
  }
  pUVar2 = (__this->fields).ScoreText;
  pRVar3 = RZGunGameManager_TypeInfo->static_fields->SP;
  if (pRVar3 != (RZGunGameManager_o *)0x0) {
    local_res8[0] = (float)RZGunGameManager__get_Score(pRVar3,(MethodInfo *)0x0);
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar6 = STR__0__26dbc50;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar5);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = local_58;
    uStack_30 = uStack_50;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_48,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar2 = (__this->fields).CtDownText;
      pRVar3 = RZGunGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RZGunGameManager_o *)0x0) {
        local_res8[0] = RZGunGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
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
        local_38 = local_58;
        uStack_30 = uStack_50;
        System_String__FormatHelper(0,uVar6,&local_48,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2);
          pUVar4 = (__this->fields).CtDownImg;
          pRVar3 = RZGunGameManager_TypeInfo->static_fields->SP;
          if (pRVar3 != (RZGunGameManager_o *)0x0) {
            RZGunGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
            if ((RZGunGameManager_TypeInfo->static_fields->SP != (RZGunGameManager_o *)0x0) &&
               (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
              UnityEngine_UI_Image__set_fillAmount(pUVar4);
              pRVar3 = RZGunGameManager_TypeInfo->static_fields->SP;
              if (pRVar3 != (RZGunGameManager_o *)0x0) {
                fVar9 = RZGunGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
                iVar1 = (__this->fields).overTime;
                if (fVar9 <= (float)iVar1) {
                  (__this->fields).overTime = iVar1 + -1;
                  pUVar4 = (__this->fields).CtDownImg;
                  pUVar2 = (__this->fields).CtDownText;
                  if ((__this->fields).isChangeColor == false) {
                    (__this->fields).isChangeColor = true;
                    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181dae588;
                    local_68._0_4_ = (__this->fields).EndColor.fields.r;
                    local_68._4_4_ = (__this->fields).EndColor.fields.g;
                    uStack_60._0_4_ = (__this->fields).EndColor.fields.b;
                    uStack_60._4_4_ = (__this->fields).EndColor.fields.a;
                    (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                              (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dae588;
                    local_68._0_4_ = (__this->fields).EndColor.fields.r;
                    local_68._4_4_ = (__this->fields).EndColor.fields.g;
                    uStack_60._0_4_ = (__this->fields).EndColor.fields.b;
                    uStack_60._4_4_ = (__this->fields).EndColor.fields.a;
                    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2);
                  }
                  pUVar2 = (__this->fields).CtDownText;
                  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dae588;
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
                  if (DAT_1826d5abf == '\0') {
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baf8 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d5abf = '\x01';
                  }
                  if ((__this->fields).isShowAnimator == false) {
                    (__this->fields).isShowAnimator = true;
                    if (lVar8 == 0) goto LAB_181dae588;
                    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__)
                    ;
                    if (lVar8 == 0) goto LAB_181dae588;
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
                pRVar3 = RZGunGameManager_TypeInfo->static_fields->SP;
                if (pRVar3 != (RZGunGameManager_o *)0x0) {
                  fVar9 = RZGunGameManager__get_NowTime(pRVar3,(MethodInfo *)0x0);
                  if (fVar9 <= 0.0) {
                    pUVar2 = (__this->fields).CtDownText;
                    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dae588;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
                    RZGunUIPanel__HideNumberAnimator(__this,obj,(MethodInfo *)0x0);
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
LAB_181dae588:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$ChangeColour @ 181dae5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ChangeColour
               (RZGunUIPanel_o *__this,UnityEngine_UI_Image_o *img,UnityEngine_UI_Text_o *text,
               MethodInfo *method)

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


// ==== RZGunUIPanel$$ShowNumberAnimator @ 181dae650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ShowNumberAnimator
               (RZGunUIPanel_o *__this,UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5abf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bafc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5abf = '\x01';
  }
  if ((__this->fields).isShowAnimator != false) {
    return;
  }
  (__this->fields).isShowAnimator = true;
  if ((obj == (UnityEngine_GameObject_o *)0x0) ||
     (lVar1 = UnityEngine_GameObject__GetComponent<Renderer>
                        (obj,Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(lVar1,STR__270fd88,0,0,0);
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
  (*DAT_1826cdea0)(lVar1,1);
  return;
}


// ==== RZGunUIPanel$$HideNumberAnimator @ 181dae770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__HideNumberAnimator
               (RZGunUIPanel_o *__this,UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a67 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = UnityEngine_GameObject__GetComponent<Renderer>
                      (obj,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar1 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dae81b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$SetFollowTransform @ 181dae840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__SetFollowTransform
               (RZGunUIPanel_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  longlong *plVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_Transform_o *pUVar11;
  System_Collections_Generic_List_Image__o *pSVar12;
  undefined8 uVar13;
  float *pfVar14;
  UnityEngine_GameObject_o *obj;
  int iVar15;
  uint uVar16;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar16 = 0;
  if (DAT_1826d5a9e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3badc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9e = '\x01';
  }
  (__this->fields).isFollow = true;
  (__this->fields).isUpdate = true;
  (__this->fields).CROSSHAIRTrans = trans;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    (__this->fields).UICamera = (pFVar2->fields).UICamera;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar10 = (*DAT_1826cdc30)(__this);
    if (lVar10 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cabe8 = pcVar9;
      }
      pUVar11 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar10);
      (__this->fields).canvas = pUVar11;
      RZGunUIPanel___________(__this,true,(MethodInfo *)0x0);
      pUVar11 = (__this->fields).settlement;
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar11);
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
          (*DAT_1826ccce0)(lVar10,0);
          pUVar3 = (__this->fields).CtDownImg;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            local_38 = (__this->fields).StartColor.fields.r;
            fStack_34 = (__this->fields).StartColor.fields.g;
            fStack_30 = (__this->fields).StartColor.fields.b;
            fStack_2c = (__this->fields).StartColor.fields.a;
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                      (pUVar3,&local_38,(pUVar3->klass->vtable)._23_set_color.method);
            pUVar4 = (__this->fields).CtDownText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              local_38 = (__this->fields).StartColor.fields.r;
              fStack_34 = (__this->fields).StartColor.fields.g;
              fStack_30 = (__this->fields).StartColor.fields.b;
              fStack_2c = (__this->fields).StartColor.fields.a;
              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,&local_38);
              pSVar12 = (System_Collections_Generic_List_Image__o *)
                        FUN_18011e230(System_Collections_Generic_List<Image>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar12,Method_System_Collections_Generic_List<Image>__ctor__);
              (__this->fields).bullets = pSVar12;
              iVar15 = 0;
              while (pUVar11 = (__this->fields).BULLET, pUVar11 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ca918 = pcVar9;
                }
                iVar8 = (*DAT_1826ca918)(pUVar11);
                if (iVar8 <= iVar15) {
                  if (DAT_1826d5a4e == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bab0 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bab4 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d5a4e = '\x01';
                  }
                  pSVar12 = (__this->fields).bullets;
                  if (pSVar12 != (System_Collections_Generic_List_Image__o *)0x0) {
                    lVar10 = 0x20;
                    goto LAB_181daebe0;
                  }
                  break;
                }
                pUVar11 = (__this->fields).BULLET;
                if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac48 = pcVar9;
                }
                lVar10 = (*DAT_1826cac48)(pUVar11,iVar15);
                if (lVar10 == 0) break;
                uVar13 = UnityEngine_Component__GetComponent<Renderer>(lVar10);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar7 = UnityEngine_Object__op_Inequality(uVar13);
                if (cVar7 != '\0') {
                  if ((__this->fields).bullets == (System_Collections_Generic_List_Image__o *)0x0)
                  break;
                  System_Collections_Generic_List<lossItemInfo>__Add();
                }
                iVar15 = iVar15 + 1;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_181daed41;
LAB_181daebe0:
  do {
    if ((pSVar12->fields)._size <= (int)uVar16) {
      pUVar4 = (__this->fields).CtDownText;
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
        RZGunUIPanel__HideNumberAnimator(__this,obj,(MethodInfo *)0x0);
        return;
      }
      break;
    }
    if (pSVar12 == (System_Collections_Generic_List_Image__o *)0x0) break;
    if ((uint)(pSVar12->fields)._size <= uVar16) {
LAB_181daedd1:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    plVar5 = *(longlong **)((longlong)((pSVar12->fields)._items)->m_Items + lVar10 + -0x20);
    if (plVar5 == (longlong *)0x0) break;
    pfVar14 = (float *)(**(code **)(*plVar5 + 0x290))
                                 (&local_28,plVar5,*(undefined8 *)(*plVar5 + 0x298));
    local_38 = *pfVar14;
    fStack_34 = pfVar14[1];
    fStack_30 = pfVar14[2];
    fStack_2c = 1.0;
    pSVar12 = (__this->fields).bullets;
    if (pSVar12 == (System_Collections_Generic_List_Image__o *)0x0) break;
    if ((uint)(pSVar12->fields)._size <= uVar16) goto LAB_181daedd1;
    plVar5 = *(longlong **)((longlong)((pSVar12->fields)._items)->m_Items + lVar10 + -0x20);
    if (plVar5 == (longlong *)0x0) break;
    fStack_2c = 1.0;
    (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_38);
    pSVar12 = (__this->fields).bullets;
    if (pSVar12 == (System_Collections_Generic_List_Image__o *)0x0) break;
    if ((uint)(pSVar12->fields)._size <= uVar16) goto LAB_181daedd1;
    lVar6 = *(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar10 + -0x20);
    if (lVar6 == 0) break;
    UnityEngine_UI_Image__set_sprite(lVar6,(__this->fields).BulletLight);
    uVar16 = uVar16 + 1;
    lVar10 = lVar10 + 8;
    pSVar12 = (__this->fields).bullets;
  } while (pSVar12 != (System_Collections_Generic_List_Image__o *)0x0);
LAB_181daed41:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$ResetContentSizeFitter @ 181daede0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ResetContentSizeFitter(RZGunUIPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RZGunUIPanel_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d5a8c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bad4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8c = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181daee9f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181daee9f:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9dba0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RZGunUIPanel_<ResetContentSizeFitter>d__46>__
               );
  return;
}


// ==== RZGunUIPanel$$SetTipSZWord @ 181daef00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__SetTipSZWord(RZGunUIPanel_o *__this,int32_t color,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 uVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  UnityEngine_UI_Text_o *pUVar8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d5a52 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bae4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a52 = '\x01';
  }
  switch(color) {
  case 0:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Bule.fields.r;
    local_38._4_4_ = (__this->fields).Bule.fields.g;
    uStack_30._0_4_ = (__this->fields).Bule.fields.b;
    uStack_30._4_4_ = (__this->fields).Bule.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Bule.fields.r;
    local_38._4_4_ = (__this->fields).Bule.fields.g;
    uStack_30._0_4_ = (__this->fields).Bule.fields.b;
    uStack_30._4_4_ = (__this->fields).Bule.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____27377a8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____27377a8,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____27377a8;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_1_27046d0;
    break;
  case 1:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Red.fields.r;
    local_38._4_4_ = (__this->fields).Red.fields.g;
    uStack_30._0_4_ = (__this->fields).Red.fields.b;
    uStack_30._4_4_ = (__this->fields).Red.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Red.fields.r;
    local_38._4_4_ = (__this->fields).Red.fields.g;
    uStack_30._0_4_ = (__this->fields).Red.fields.b;
    uStack_30._4_4_ = (__this->fields).Red.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____27251e8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____27251e8,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____27251e8;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_2_2705a28;
    break;
  case 2:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Yellow.fields.r;
    local_38._4_4_ = (__this->fields).Yellow.fields.g;
    uStack_30._0_4_ = (__this->fields).Yellow.fields.b;
    uStack_30._4_4_ = (__this->fields).Yellow.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Yellow.fields.r;
    local_38._4_4_ = (__this->fields).Yellow.fields.g;
    uStack_30._0_4_ = (__this->fields).Yellow.fields.b;
    uStack_30._4_4_ = (__this->fields).Yellow.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____272cc98 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____272cc98,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____272cc98;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_3_2706850;
    break;
  case 3:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Orange.fields.r;
    local_38._4_4_ = (__this->fields).Orange.fields.g;
    uStack_30._0_4_ = (__this->fields).Orange.fields.b;
    uStack_30._4_4_ = (__this->fields).Orange.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Orange.fields.r;
    local_38._4_4_ = (__this->fields).Orange.fields.g;
    uStack_30._0_4_ = (__this->fields).Orange.fields.b;
    uStack_30._4_4_ = (__this->fields).Orange.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____271dae0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____271dae0,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____271dae0;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_4_2706b68;
    break;
  case 4:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Green.fields.r;
    local_38._4_4_ = (__this->fields).Green.fields.g;
    uStack_30._0_4_ = (__this->fields).Green.fields.b;
    uStack_30._4_4_ = (__this->fields).Green.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Green.fields.r;
    local_38._4_4_ = (__this->fields).Green.fields.g;
    uStack_30._0_4_ = (__this->fields).Green.fields.b;
    uStack_30._4_4_ = (__this->fields).Green.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____2728dc0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____2728dc0,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____2728dc0;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_6_2706d20;
    break;
  case 5:
    pUVar8 = (__this->fields).TipWord;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Pink.fields.r;
    local_38._4_4_ = (__this->fields).Pink.fields.g;
    uStack_30._0_4_ = (__this->fields).Pink.fields.b;
    uStack_30._4_4_ = (__this->fields).Pink.fields.a;
    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
              (pUVar8,&local_38,(pUVar8->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181daf8a6;
    local_38._0_4_ = (__this->fields).Pink.fields.r;
    local_38._4_4_ = (__this->fields).Pink.fields.g;
    uStack_30._0_4_ = (__this->fields).Pink.fields.b;
    uStack_30._4_4_ = (__this->fields).Pink.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_38);
    pUVar8 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR____27290d8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____27290d8,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)
       ) {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR____27290d8;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181daf8a6;
    if ((STR___2720f70 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR___2720f70,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar4->m_Items[0] = STR___2720f70;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181daf8a6;
    pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    uVar2 = STR_5_2706738;
    break;
  default:
    goto switchD_181daef91_default;
  }
  uVar2 = System_String__Concat(pSVar6,uVar2,pSVar7,0);
  if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
LAB_181daf8a6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
            (pUVar8,uVar2,(pUVar8->klass->vtable)._75_set_text.method);
switchD_181daef91_default:
  RZGunUIPanel__ResetContentSizeFitter(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZGunUIPanel$$SetTipWord @ 181dafa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__SetTipWord(RZGunUIPanel_o *__this,int32_t color,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_String_o *pSVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5a2f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a2f = '\x01';
  }
  switch(color) {
  case 0:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Bule.fields.r;
    local_28._4_4_ = (__this->fields).Bule.fields.g;
    uStack_20._0_4_ = (__this->fields).Bule.fields.b;
    uStack_20._4_4_ = (__this->fields).Bule.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Bule.fields.r;
    local_28._4_4_ = (__this->fields).Bule.fields.g;
    uStack_20._0_4_ = (__this->fields).Bule.fields.b;
    uStack_20._4_4_ = (__this->fields).Bule.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____27377a8 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____27377a8,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____27377a8;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  case 1:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Red.fields.r;
    local_28._4_4_ = (__this->fields).Red.fields.g;
    uStack_20._0_4_ = (__this->fields).Red.fields.b;
    uStack_20._4_4_ = (__this->fields).Red.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Red.fields.r;
    local_28._4_4_ = (__this->fields).Red.fields.g;
    uStack_20._0_4_ = (__this->fields).Red.fields.b;
    uStack_20._4_4_ = (__this->fields).Red.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____27251e8 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____27251e8,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____27251e8;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  case 2:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Yellow.fields.r;
    local_28._4_4_ = (__this->fields).Yellow.fields.g;
    uStack_20._0_4_ = (__this->fields).Yellow.fields.b;
    uStack_20._4_4_ = (__this->fields).Yellow.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Yellow.fields.r;
    local_28._4_4_ = (__this->fields).Yellow.fields.g;
    uStack_20._0_4_ = (__this->fields).Yellow.fields.b;
    uStack_20._4_4_ = (__this->fields).Yellow.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____272cc98 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____272cc98,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____272cc98;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  case 3:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Orange.fields.r;
    local_28._4_4_ = (__this->fields).Orange.fields.g;
    uStack_20._0_4_ = (__this->fields).Orange.fields.b;
    uStack_20._4_4_ = (__this->fields).Orange.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Orange.fields.r;
    local_28._4_4_ = (__this->fields).Orange.fields.g;
    uStack_20._0_4_ = (__this->fields).Orange.fields.b;
    uStack_20._4_4_ = (__this->fields).Orange.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____271dae0 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____271dae0,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____271dae0;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  case 4:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Green.fields.r;
    local_28._4_4_ = (__this->fields).Green.fields.g;
    uStack_20._0_4_ = (__this->fields).Green.fields.b;
    uStack_20._4_4_ = (__this->fields).Green.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Green.fields.r;
    local_28._4_4_ = (__this->fields).Green.fields.g;
    uStack_20._0_4_ = (__this->fields).Green.fields.b;
    uStack_20._4_4_ = (__this->fields).Green.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____2728dc0 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____2728dc0,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____2728dc0;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  case 5:
    pUVar6 = (__this->fields).TipWord;
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Pink.fields.r;
    local_28._4_4_ = (__this->fields).Pink.fields.g;
    uStack_20._0_4_ = (__this->fields).Pink.fields.b;
    uStack_20._4_4_ = (__this->fields).Pink.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181db0095;
    local_28._0_4_ = (__this->fields).Pink.fields.r;
    local_28._4_4_ = (__this->fields).Pink.fields.g;
    uStack_20._0_4_ = (__this->fields).Pink.fields.b;
    uStack_20._4_4_ = (__this->fields).Pink.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pUVar6 = (__this->fields).TipWord;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db0095;
    if ((STR____27290d8 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____27290d8,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar5 = STR____27290d8;
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    break;
  default:
    goto switchD_181dafad2_default;
  }
  pars->m_Items[0] = pIVar5;
  if ((__this_00 == (LanguageTools_o *)0x0) ||
     (pSVar2 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar6 == (UnityEngine_UI_Text_o *)0x0)) {
LAB_181db0095:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
            (pUVar6,pSVar2,(pUVar6->klass->vtable)._75_set_text.method);
switchD_181dafad2_default:
  RZGunUIPanel__ResetContentSizeFitter(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZGunUIPanel$$ReleaseSmallGame @ 181db0120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ReleaseSmallGame(RZGunUIPanel_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ab5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bacc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab5 = '\x01';
  }
  __this_00 = RZGunGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (RZGunGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZGunGameManager__ReleaseSmallGame(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZGunUIPanel$$FollowToCrosshairTrans @ 181db01b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__FollowToCrosshairTrans(RZGunUIPanel_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_res18;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ae1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae1 = '\x01';
  }
  pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 != (RZGunGameManager_o *)0x0) {
    pUVar2 = (pRVar1->fields).Camera;
    pUVar3 = (__this->fields).CROSSHAIRTrans;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_48 = 0;
      local_40 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(pUVar3,&local_48);
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_28 = local_48;
      local_20 = CONCAT44(local_20._4_4_,local_40);
      local_res18 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_28,0);
      pUVar2 = (__this->fields).UICamera;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = local_res18;
      local_40 = 0;
      if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
        local_28 = local_res18;
        local_20 = local_20 & 0xffffffff00000000;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826ce1c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce1c0 = pcVar4;
        }
        (*DAT_1826ce1c0)(pUVar2,&local_28,2,&local_48);
        pUVar3 = (__this->fields).canvas;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_28 = local_48;
          local_20 = local_20 & 0xffffffff00000000;
          local_38 = 0;
          local_30 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ca928 = pcVar4;
          }
          (*DAT_1826ca928)(pUVar3,&local_28,&local_38);
          local_res18 = local_38;
          pUVar3 = (__this->fields).CROSSHAIR;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (lVar5 != 0) {
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ced28 = pcVar4;
              }
              (*DAT_1826ced28)(lVar5,&local_res18);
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


// ==== RZGunUIPanel$$OnStop @ 181db04c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__OnStop(RZGunUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a29 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a29 = '\x01';
  }
  (__this->fields).isFollow = false;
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
                    /* WARNING: Could not recover jumptable at 0x000181db05a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$OnContinue @ 181db05e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__OnContinue(RZGunUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isFollow = true;
  return;
}


// ==== RZGunUIPanel$$InitBullet @ 181db05f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__InitBullet(RZGunUIPanel_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_Image__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5a4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bab4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4e = '\x01';
  }
  pSVar4 = (__this->fields).bullets;
  if (pSVar4 != (System_Collections_Generic_List_Image__o *)0x0) {
    lVar6 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_181db0767:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar1 = *(longlong **)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (plVar1 == (longlong *)0x0) break;
      puVar3 = (undefined8 *)
               (**(code **)(*plVar1 + 0x290))(&local_28,plVar1,*(undefined8 *)(*plVar1 + 0x298));
      local_38 = *puVar3;
      uStack_30 = (undefined4)puVar3[1];
      _uStack_30 = CONCAT44(0x3f800000,uStack_30);
      pSVar4 = (__this->fields).bullets;
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_181db0767;
      plVar1 = *(longlong **)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (plVar1 == (longlong *)0x0) break;
      _uStack_30 = CONCAT44(0x3f800000,uStack_30);
      (**(code **)(*plVar1 + 0x2a0))(plVar1,&local_38,*(undefined8 *)(*plVar1 + 0x2a8));
      pSVar4 = (__this->fields).bullets;
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_181db0767;
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar2,(__this->fields).BulletLight,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).bullets;
    } while (pSVar4 != (System_Collections_Generic_List_Image__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$HideBullet @ 181db0780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__HideBullet(RZGunUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  System_Collections_Generic_List_Image__o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 *puVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5a83 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a83 = '\x01';
  }
  pSVar1 = (__this->fields).bullets;
  if (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
LAB_181db08c1:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      puVar3 = (undefined8 *)
               (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                         (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
      local_28 = *puVar3;
      uStack_20._0_4_ = (undefined4)puVar3[1];
      uStack_20 = CONCAT44(DAT_182365de0,(undefined4)uStack_20);
      pSVar1 = (__this->fields).bullets;
      if (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= (uint)cnt) goto LAB_181db08c1;
        pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          uStack_20 = CONCAT44(DAT_182365de0,(undefined4)uStack_20);
          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                    (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
          pSVar1 = (__this->fields).bullets;
          if (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
            if ((uint)(pSVar1->fields)._size <= (uint)cnt) goto LAB_181db08c1;
            pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).BulletDark,0);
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


// ==== RZGunUIPanel$$ShowScore @ 181db08d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ShowScore(RZGunUIPanel_o *__this,int32_t number,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int32_t local_res8 [2];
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
  
  if (DAT_1826d5ae9 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb04 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae9 = '\x01';
  }
  pUVar1 = (__this->fields).score;
  pUVar2 = (__this->fields).SCORE;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar6 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar6 != 0) {
    lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar6 = (*DAT_1826cbf40)(lVar6);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cac48 = pcVar8;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res8[0] = number;
        uVar10 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar5 = STR___0__2721e20;
        uVar11 = STR__0__26dbc50;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        if (number < 1) {
          FUN_181694ea0(&local_68,uVar10);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
          if (plVar9 == (longlong *)0x0) goto LAB_181db0bdd;
          (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar11);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181db0bdd;
          FrameWork_AudioManager__PlaySound(pFVar4,STR_TopRed_2732798,(MethodInfo *)0x0);
          fVar12 = (__this->fields).SubScore.fields.r;
          fVar13 = (__this->fields).SubScore.fields.g;
          fVar14 = (__this->fields).SubScore.fields.b;
          fVar15 = (__this->fields).SubScore.fields.a;
        }
        else {
          FUN_181694ea0(&local_68,uVar10);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar11 = System_String__FormatHelper(0,uVar5,&local_48,0);
          if (plVar9 == (longlong *)0x0) goto LAB_181db0bdd;
          (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar11);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181db0bdd;
          FrameWork_AudioManager__PlaySound(pFVar4,STR_Gun_Get_2718298,(MethodInfo *)0x0);
          fVar12 = (__this->fields).AddScore.fields.r;
          fVar13 = (__this->fields).AddScore.fields.g;
          fVar14 = (__this->fields).AddScore.fields.b;
          fVar15 = (__this->fields).AddScore.fields.a;
        }
        local_68 = CONCAT44(fVar13,fVar12);
        uStack_60 = CONCAT44(fVar15,fVar14);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_68,*(undefined8 *)(*plVar9 + 0x2a8));
        if (lVar7 != 0) {
          UnityEngine_Animator__Play(lVar7,STR__270fd88,0,0,0);
          return;
        }
      }
    }
  }
LAB_181db0bdd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$ShowBtn @ 181db0c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ShowBtn
               (RZGunUIPanel_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3baf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a25 = '\x01';
  }
  pUVar1 = (__this->fields).NextBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar2,action,0);
    pUVar1 = (__this->fields).NextBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_RZGunUIPanel_HideBtn__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_RZGunUIPanel_HideBtn__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(RZGunUIPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).NextBtn;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar4 = (*DAT_1826cda70)(pUVar1);
          if (lVar4 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
                    /* WARNING: Could not recover jumptable at 0x000181db0d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar4,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$��������� @ 181db0d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel___________
               (RZGunUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).TEXT;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isShow));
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
      (*DAT_1826ccce0)(lVar3,isShow);
      pUVar1 = (__this->fields).CROSSHAIR;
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
          (*DAT_1826ccce0)(lVar3,isShow);
          pUVar1 = (__this->fields).BULLET;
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
              (*DAT_1826ccce0)(lVar3,isShow);
              pUVar1 = (__this->fields).SCORE;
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
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ccce0 = pcVar2;
                  }
                    /* WARNING: Could not recover jumptable at 0x000181db0f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar3,isShow);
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


// ==== RZGunUIPanel$$HideBtn @ 181db1050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__HideBtn(RZGunUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).NextBtn;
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
                    /* WARNING: Could not recover jumptable at 0x000181db10be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$ShowSettlementPanel @ 181db1100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__ShowSettlementPanel
               (RZGunUIPanel_o *__this,UnityEngine_Events_UnityAction_o *action,int32_t number,
               int32_t qinxu,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  RZGunGameManager_o *pRVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar7;
  Il2CppObject *pIVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  code *pcVar15;
  System_Action_o *pCallback;
  int32_t local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a92 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a92 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(RZGunUIPanel_<>c__DisplayClass67_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar8[1].klass = (Il2CppClass *)__this;
    pIVar8[1].monitor = action;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySoundContent
                (__this_00,(__this->fields).SettlementAudio,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).settlementBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pSVar12 = (__this->fields).level1Text;
        if (number == 2) {
          pSVar12 = (__this->fields).level2Text;
        }
        else if (number == 3) {
          pSVar12 = (__this->fields).level3Text;
        }
        pUVar4 = (__this->fields).settlementTitle;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,pSVar12);
          pUVar4 = (__this->fields).settlementScore;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((STR____2705998 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR____2705998,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar10->m_Items[0] = STR____2705998;
            if (pLVar9 != (LanguageTools_o *)0x0) {
              pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
              local_68[0] = qinxu;
              uVar13 = FUN_18011de60(int_TypeInfo,local_68);
              uVar14 = STR___0__2721e20;
              local_60 = 0;
              uStack_58 = 0;
              local_50 = 0;
              uStack_48 = 0;
              FUN_181694ea0(&local_60,uVar13);
              local_38 = (undefined4)local_60;
              uStack_34 = local_60._4_4_;
              uStack_30 = (undefined4)uStack_58;
              uStack_2c = uStack_58._4_4_;
              local_28 = (undefined4)local_50;
              uStack_24 = local_50._4_4_;
              uStack_20 = (undefined4)uStack_48;
              uStack_1c = uStack_48._4_4_;
              uVar14 = System_String__FormatHelper(0,uVar14,&local_38,0);
              uVar14 = System_String__Concat(pSVar12,uVar14,0);
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                          (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                pUVar4 = (__this->fields).settlementHitScore;
                pRVar5 = RZGunGameManager_TypeInfo->static_fields->SP;
                if (pRVar5 != (RZGunGameManager_o *)0x0) {
                  local_68[0] = (pRVar5->fields).add * (pRVar5->fields).HitCnt;
                  uVar13 = FUN_18011de60(int_TypeInfo,local_68);
                  uVar14 = STR__0__26dbc50;
                  local_60 = 0;
                  uStack_58 = 0;
                  local_50 = 0;
                  uStack_48 = 0;
                  FUN_181694ea0(&local_60,uVar13);
                  local_38 = (undefined4)local_60;
                  uStack_34 = local_60._4_4_;
                  uStack_30 = (undefined4)uStack_58;
                  uStack_2c = uStack_58._4_4_;
                  local_28 = (undefined4)local_50;
                  uStack_24 = local_50._4_4_;
                  uStack_20 = (undefined4)uStack_48;
                  uStack_1c = uStack_48._4_4_;
                  uVar14 = System_String__FormatHelper(0,uVar14,&local_38,0);
                  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar10 != (System_Object_array *)0x0) {
                    if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                       (lVar11 = FUN_18011e180(STR___2721c90,
                                               (((pSVar10->obj).klass)->_1).element_class),
                       lVar11 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar10->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar10->m_Items[0] = STR___2721c90;
                    if (pLVar9 != (LanguageTools_o *)0x0) {
                      pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                      uVar14 = System_String__Concat(uVar14,pSVar12,0);
                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                        pUVar4 = (__this->fields).settlementMiss;
                        pRVar5 = RZGunGameManager_TypeInfo->static_fields->SP;
                        if (pRVar5 != (RZGunGameManager_o *)0x0) {
                          local_68[0] = (pRVar5->fields).MissCnt;
                          uVar13 = FUN_18011de60(int_TypeInfo,local_68);
                          uVar14 = STR__0__26dbc50;
                          local_60 = 0;
                          uStack_58 = 0;
                          local_50 = 0;
                          uStack_48 = 0;
                          FUN_181694ea0(&local_60,uVar13);
                          local_38 = (undefined4)local_60;
                          uStack_34 = local_60._4_4_;
                          uStack_30 = (undefined4)uStack_58;
                          uStack_2c = uStack_58._4_4_;
                          local_28 = (undefined4)local_50;
                          uStack_24 = local_50._4_4_;
                          uStack_20 = (undefined4)uStack_48;
                          uStack_1c = uStack_48._4_4_;
                          uVar14 = System_String__FormatHelper(0,uVar14,&local_38,0);
                          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar10 != (System_Object_array *)0x0) {
                            if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(STR___2721c90,
                                                       (((pSVar10->obj).klass)->_1).element_class),
                               lVar11 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((int)pSVar10->max_length == 0) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar10->m_Items[0] = STR___2721c90;
                            if (pLVar9 != (LanguageTools_o *)0x0) {
                              pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0)
                              ;
                              uVar14 = System_String__Concat(uVar14,pSVar12,0);
                              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method
                                          );
                                pUVar4 = (__this->fields).settlementMisplayScore;
                                pRVar5 = RZGunGameManager_TypeInfo->static_fields->SP;
                                if (pRVar5 != (RZGunGameManager_o *)0x0) {
                                  local_68[0] = (pRVar5->fields).MisplayCnt;
                                  uVar13 = FUN_18011de60(int_TypeInfo,local_68);
                                  uVar14 = STR__0__26dbc50;
                                  local_60 = 0;
                                  uStack_58 = 0;
                                  local_50 = 0;
                                  uStack_48 = 0;
                                  FUN_181694ea0(&local_60,uVar13);
                                  local_38 = (undefined4)local_60;
                                  uStack_34 = local_60._4_4_;
                                  uStack_30 = (undefined4)uStack_58;
                                  uStack_2c = uStack_58._4_4_;
                                  local_28 = (undefined4)local_50;
                                  uStack_24 = local_50._4_4_;
                                  uStack_20 = (undefined4)uStack_48;
                                  uStack_1c = uStack_48._4_4_;
                                  uVar14 = System_String__FormatHelper(0,uVar14,&local_38,0);
                                  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar10 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,1);
                                  if (pSVar10 != (System_Object_array *)0x0) {
                                    if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                                       (lVar11 = FUN_18011e180(STR___2721c90,
                                                               (((pSVar10->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar14,0);
                                    }
                                    if ((int)pSVar10->max_length == 0) {
                                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar14,0);
                                    }
                                    pSVar10->m_Items[0] = STR___2721c90;
                                    if (pLVar9 != (LanguageTools_o *)0x0) {
                                      pSVar12 = LanguageTools__GetLanguage
                                                          (pLVar9,pSVar10,(MethodInfo *)0x0);
                                      uVar14 = System_String__Concat(uVar14,pSVar12,0);
                                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar4,uVar14);
                                        pUVar6 = (__this->fields).settlement;
                                        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar15 == (code *)0x0) {
                                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar14,0);
                                            }
                                            DAT_1826cda70 = pcVar15;
                                          }
                                          lVar11 = (*DAT_1826cda70)(pUVar6);
                                          if (lVar11 != 0) {
                                            if (DAT_1826ccce0 == (code *)0x0) {
                                              pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                              if (pcVar15 == (code *)0x0) {
                                                uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar14,0);
                                              }
                                              DAT_1826ccce0 = pcVar15;
                                            }
                                            (*DAT_1826ccce0)(lVar11);
                                            RZGunUIPanel___________
                                                      (__this,false,(MethodInfo *)0x0);
                                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                              __this_01 = (pFVar1->fields).m_CoroutineManager;
                                              pCallback = (System_Action_o *)
                                                          FUN_18011e230(System_Action_TypeInfo);
                                              piVar7 = 
                                              Method_RZGunUIPanel_<>c__DisplayClass67_0_<ShowSettlementPanel>b__0__
                                              ;
                                              (pCallback->fields).super.super.method_ptr =
                                                   *
                                                  Method_RZGunUIPanel_<>c__DisplayClass67_0_<ShowSettlementPanel>b__0__
                                              ;
                                              (pCallback->fields).super.super.method =
                                                   (intptr_t)piVar7;
                                              (pCallback->fields).super.super.m_target = pIVar8;
                                              if (__this_01 != (FrameWork_CoroutineManager_o *)0x0)
                                              {
                                                FrameWork_CoroutineManager__CallDelay
                                                          (__this_01,DAT_182365f50,pCallback,
                                                           (MethodInfo *)0x0);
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$HideSettlementUI @ 181db1880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel__HideSettlementUI(RZGunUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).settlement;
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
                    /* WARNING: Could not recover jumptable at 0x000181db18f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunUIPanel$$.ctor @ 181db1930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel___ctor(RZGunUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overTime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZGunUIPanel.<>c__DisplayClass67_0$$<ShowSettlementPanel>b__0 @ 181db1950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunUIPanel_<>c__DisplayClass67_0__<ShowSettlementPanel>b__0
               (RZGunUIPanel___c__DisplayClass67_0_o *__this,MethodInfo *method)

{
  RZGunUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a9b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9b = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if (((pRVar1 != (RZGunUIPanel_o *)0x0) &&
      (pUVar2 = (pRVar1->fields).settlementBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar3,(__this->fields).action,0);
    pRVar1 = (__this->fields).__4__this;
    if ((pRVar1 != (RZGunUIPanel_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).settlementBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_RZGunUIPanel_HideSettlementUI__;
      *(undefined8 *)(lVar5 + 0x10) = *Method_RZGunUIPanel_HideSettlementUI__;
      *(undefined8 **)(lVar5 + 0x28) = puVar4;
      *(RZGunUIPanel_o **)(lVar5 + 0x20) = pRVar1;
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


