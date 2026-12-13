// ==== RZBIKUIDemand$$Init @ 181cef8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBIKUIDemand__Init(RZBIKUIDemand_o *__this,UnityEngine_Transform_o *_target,
                        System_Int32_array *nums,int32_t _money,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_array *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  BrickGameManager_o *pBVar4;
  System_Int32_array *pSVar5;
  System_Object_array *pSVar6;
  RZBrickUIPanel_o *pRVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_CameraManager_o *pFVar9;
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *pUVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  UnityEngine_Transform_o *pUVar15;
  undefined8 uVar16;
  UnityEngine_UI_Image_array *pUVar17;
  uint uVar18;
  int local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  System_Object_array *local_30;
  
  if (DAT_1826d56a2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b53c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a2 = '\x01';
  }
  pUVar15 = (__this->fields).GroupTrans;
  if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (pUVar15,Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__)
    ;
    (__this->fields).group = pUVar10;
    if (pUVar10 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cdea0 = pcVar11;
      }
      (*DAT_1826cdea0)(pUVar10,0);
      (__this->fields).target = _target;
      (__this->fields).IsShow = true;
      uVar18 = 0;
      pUVar17 = (__this->fields).DemandsImg;
      if (pUVar17 != (UnityEngine_UI_Image_array *)0x0) {
        while ((int)uVar18 < (int)pUVar17->max_length) {
          if (nums == (System_Int32_array *)0x0) goto LAB_181ceff65;
          if ((uint)nums->max_length <= uVar18) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if (pUVar17 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181ceff65;
          if (nums->m_Items[(int)uVar18] < 1) {
            if ((uint)pUVar17->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if (((pUVar17->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0) ||
                (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (pUVar17->m_Items[(int)uVar18],0), lVar12 == 0)) ||
               (lVar12 = UnityEngine_Transform__GetParent(lVar12,0), lVar12 == 0))
            goto LAB_181ceff65;
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) goto LAB_181ceff65;
            uVar16 = 0;
          }
          else {
            if ((uint)pUVar17->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if (((pUVar17->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0) ||
                (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (pUVar17->m_Items[(int)uVar18],0), lVar12 == 0)) ||
               (lVar12 = UnityEngine_Transform__GetParent(lVar12,0), lVar12 == 0))
            goto LAB_181ceff65;
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) goto LAB_181ceff65;
            UnityEngine_GameObject__SetActive(lVar12,1,0);
            pUVar17 = (__this->fields).DemandsImg;
            if (pUVar17 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181ceff65;
            if ((uint)pUVar17->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pUVar1 = pUVar17->m_Items[(int)uVar18];
            if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181ceff65;
            local_48._0_4_ = (__this->fields).HideColor.fields.r;
            local_48._4_4_ = (__this->fields).HideColor.fields.g;
            uStack_40._0_4_ = (__this->fields).HideColor.fields.b;
            uStack_40._4_4_ = (__this->fields).HideColor.fields.a;
            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                      (pUVar1,&local_48,(pUVar1->klass->vtable)._23_set_color.method);
            pUVar2 = (__this->fields).DemandsText;
            if (pUVar2 == (UnityEngine_UI_Text_array *)0x0) goto LAB_181ceff65;
            if ((uint)pUVar2->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pUVar3 = pUVar2->m_Items[(int)uVar18];
            if ((uint)nums->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pBVar4 = BrickGameManager_TypeInfo->static_fields->SP;
            if ((pBVar4 == (BrickGameManager_o *)0x0) ||
               (pSVar5 = (pBVar4->fields).bricksVal, pSVar5 == (System_Int32_array *)0x0))
            goto LAB_181ceff65;
            if ((uint)pSVar5->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            local_res8[0] = pSVar5->m_Items[(int)uVar18] * nums->m_Items[(int)uVar18];
            uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
            uVar16 = System_String__Format(STR__0__26dbc50,uVar16,0);
            if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ceff65;
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar16);
            pUVar2 = (__this->fields).DemandsText;
            if (pUVar2 == (UnityEngine_UI_Text_array *)0x0) goto LAB_181ceff65;
            if ((uint)pUVar2->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if (pUVar2->m_Items[(int)uVar18] == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ceff65;
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar2->m_Items[(int)uVar18],0);
            if (lVar12 == 0) goto LAB_181ceff65;
            UnityEngine_GameObject__SetActive(lVar12,1);
            pUVar17 = (__this->fields).DemandsImg;
            if (pUVar17 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181ceff65;
            if ((uint)pUVar17->max_length <= uVar18) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if (pUVar17->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0) goto LAB_181ceff65;
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar17->m_Items[(int)uVar18],0);
            if (lVar12 == 0) goto LAB_181ceff65;
            uVar16 = 1;
          }
          UnityEngine_GameObject__SetActive(lVar12,uVar16);
          pUVar17 = (__this->fields).AchieveImg;
          if (pUVar17 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181ceff65;
          if ((uint)pUVar17->max_length <= uVar18) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((pUVar17->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0) ||
             (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar17->m_Items[(int)uVar18],0), lVar12 == 0))
          goto LAB_181ceff65;
          UnityEngine_GameObject__SetActive(lVar12,0);
          uVar18 = uVar18 + 1;
          pUVar17 = (__this->fields).DemandsImg;
          if (pUVar17 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181ceff65;
        }
        pUVar3 = (__this->fields).moneyText;
        local_res8[0] = _money;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
        lVar12 = STR__0__26dbc50;
        if (DAT_1826cd70c == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826cd70c = '\x01';
        }
        if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(System_ParamsArray_TypeInfo);
        }
        pSVar6 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
        if (DAT_1826c7ae1 == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7ae1 = '\x01';
        }
        if (lVar12 == 0) {
          uVar16 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
          System_ArgumentNullException___ctor(uVar16,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,Method_System_String_FormatHelper__);
        }
        if ((pSVar6 != (System_Object_array *)0x0) &&
           (lVar13 = System_Text_StringBuilderCache__Acquire
                               (*(int *)(lVar12 + 0x10) + (int)pSVar6->max_length * 8,0),
           lVar13 != 0)) {
          uStack_40 = 0;
          local_38 = 0;
          local_48 = uVar16;
          local_30 = pSVar6;
          plVar14 = (longlong *)
                    System_Text_StringBuilder__AppendFormatHelper(lVar13,0,lVar12,&local_48,0);
          if (plVar14 != (longlong *)0x0) {
            uVar16 = (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
            System_Text_StringBuilderCache__Release(plVar14,0);
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                        (pUVar3,uVar16,(pUVar3->klass->vtable)._75_set_text.method);
              pUVar10 = (__this->fields).group;
              if (pUVar10 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cdea0 = pcVar11;
                }
                (*DAT_1826cdea0)(pUVar10,1);
                pBVar4 = BrickGameManager_TypeInfo->static_fields->SP;
                if ((pBVar4 != (BrickGameManager_o *)0x0) &&
                   (pRVar7 = (pBVar4->fields).UIPanel, pRVar7 != (RZBrickUIPanel_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar11 == (code *)0x0) {
                      uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826cdc30 = pcVar11;
                  }
                  lVar12 = (*DAT_1826cdc30)(pRVar7);
                  if (lVar12 != 0) {
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar11 == (code *)0x0) {
                        uVar16 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826cabe8 = pcVar11;
                    }
                    pUVar15 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar12);
                    (__this->fields).canvas = pUVar15;
                    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar9 = (pFVar8->fields).m_CameraManager,
                       pFVar9 != (FrameWork_CameraManager_o *)0x0)) {
                      (__this->fields).UICamera = (pFVar9->fields).UICamera;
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
LAB_181ceff65:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBIKUIDemand$$ShowBrickNumber @ 181cf0090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBIKUIDemand__ShowBrickNumber
               (RZBIKUIDemand_o *__this,int32_t index,int32_t length,MethodInfo *method)

{
  UnityEngine_UI_Image_array *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_array *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  BrickGameManager_o *pBVar5;
  System_Int32_array *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_res18 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d56ee == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b54c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ee = '\x01';
  }
  if (length < 1) {
    pUVar1 = (__this->fields).DemandsImg;
    if (pUVar1 != (UnityEngine_UI_Image_array *)0x0) {
      if ((uint)pUVar1->max_length <= (uint)index) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar2 = pUVar1->m_Items[index];
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        local_48._0_4_ = (__this->fields).AchieveColor.fields.r;
        local_48._4_4_ = (__this->fields).AchieveColor.fields.g;
        uStack_40._0_4_ = (__this->fields).AchieveColor.fields.b;
        uStack_40._4_4_ = (__this->fields).AchieveColor.fields.a;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_48);
        RZBIKUIDemand__ShowBrickAchieve(__this,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pUVar3 = (__this->fields).DemandsText;
    if (pUVar3 != (UnityEngine_UI_Text_array *)0x0) {
      if ((uint)pUVar3->max_length <= (uint)index) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar4 = pUVar3->m_Items[index];
      pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
      if ((pBVar5 != (BrickGameManager_o *)0x0) &&
         (pSVar6 = (pBVar5->fields).bricksVal, pSVar6 != (System_Int32_array *)0x0)) {
        if ((uint)pSVar6->max_length <= (uint)index) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        local_res18[0] = length * pSVar6->m_Items[index];
        uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar8 = STR__0__26dbc50;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_181694ea0(&local_48,uVar7);
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        local_18 = (undefined4)local_38;
        uStack_14 = local_38._4_4_;
        uStack_10 = (undefined4)uStack_30;
        uStack_c = uStack_30._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cf023a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar8,(pUVar4->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBIKUIDemand$$ShowBrickAchieve @ 181cf0280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBIKUIDemand__ShowBrickAchieve(RZBIKUIDemand_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Image_array *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  pUVar1 = (__this->fields).DemandsText;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)index) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar2 = pUVar1->m_Items[index];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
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
        (*DAT_1826ccce0)(lVar6,0);
        pUVar3 = (__this->fields).AchieveImg;
        if (pUVar3 != (UnityEngine_UI_Image_array *)0x0) {
          if ((uint)pUVar3->max_length <= (uint)index) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pUVar4 = pUVar3->m_Items[index];
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pUVar4);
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
                    /* WARNING: Could not recover jumptable at 0x000181cf03c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar6,1);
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


// ==== RZBIKUIDemand$$Update @ 181cf0450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBIKUIDemand__Update(RZBIKUIDemand_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsShow == false) {
    return;
  }
  RZBIKUIDemand__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBIKUIDemand$$Loading @ 181cf0460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBIKUIDemand__Loading(RZBIKUIDemand_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res18;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826d56d2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b544 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d2 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BrickGameManager_o *)0x0) {
    pUVar2 = (pBVar1->fields).Camera;
    pUVar3 = (__this->fields).target;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_68 = 0;
      local_60 = 0;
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
      (*DAT_1826cade8)(pUVar3,&local_68);
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = local_68;
      local_40 = CONCAT44(local_40._4_4_,local_60);
      local_res18 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_48,0);
      pUVar2 = (__this->fields).UICamera;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = local_res18;
      local_60 = 0;
      if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
        local_48 = local_res18;
        local_40 = local_40 & 0xffffffff00000000;
        local_68 = 0;
        local_60 = 0;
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
        (*DAT_1826ce1c0)(pUVar2,&local_48,2,&local_68);
        pUVar3 = (__this->fields).canvas;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_48 = local_68;
          local_40 = local_40 & 0xffffffff00000000;
          local_58 = 0;
          local_50 = 0;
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
          (*DAT_1826ca928)(pUVar3,&local_48,&local_58);
          fVar7 = (float)local_58 + (__this->fields).correctPos.fields.x;
          fVar8 = local_58._4_4_ + (__this->fields).correctPos.fields.y;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            local_res18 = CONCAT44(fVar8,fVar7);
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


