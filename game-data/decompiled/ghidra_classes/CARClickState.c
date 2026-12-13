// ==== CARClickState$$Start @ 180ade1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__Start(CARClickState_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a2f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcc0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a2f = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (UnityEngine_UI_Image_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
  (__this->fields).img = pUVar3;
  return;
}


// ==== CARClickState$$Init @ 180ade290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__Init(CARClickState_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a51 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a51 = '\x01';
  }
  CARClickState_TypeInfo->static_fields->isCJ = false;
  CARClickState_TypeInfo->static_fields->isSG = false;
  CARClickState_TypeInfo->static_fields->isPQ = false;
  CARClickState_TypeInfo->static_fields->isPG = false;
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0xf8) != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar2 + 0xf8),0);
    lVar2 = *(longlong *)(lVar2 + 0xf8);
    lVar3 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar1 = Method_CARClickState_ClickToolBox__;
    *(undefined8 *)(lVar3 + 0x10) = *Method_CARClickState_ClickToolBox__;
    *(undefined8 **)(lVar3 + 0x28) = puVar1;
    *(CARClickState_o **)(lVar3 + 0x20) = __this;
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARClickState$$OnClick @ 180ade3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__OnClick(CARClickState_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c59ad == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ad = '\x01';
  }
  pUVar1 = (__this->fields).img;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    local_28._0_4_ = (__this->fields).ClickColor.fields.r;
    local_28._4_4_ = (__this->fields).ClickColor.fields.g;
    uStack_20._0_4_ = (__this->fields).ClickColor.fields.b;
    uStack_20._4_4_ = (__this->fields).ClickColor.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(lVar5);
      if (iVar3 < 1) {
        return;
      }
      while( true ) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar3 <= iVar8) {
          return;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,iVar8);
        if (lVar5 == 0) break;
        plVar6 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar5,Method_UnityEngine_Component_GetComponent<Image>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(plVar6,0,0);
        if (cVar2 == '\0') {
          lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if ((lVar5 == 0) || (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar8), lVar5 == 0))
          break;
          plVar6 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar2 = UnityEngine_Object__op_Inequality(plVar6,0,0);
          if (cVar2 != '\0') goto LAB_180ade649;
        }
        else {
LAB_180ade649:
          if (plVar6 == (longlong *)0x0) break;
          local_28._0_4_ = (__this->fields).ClickColor.fields.r;
          local_28._4_4_ = (__this->fields).ClickColor.fields.g;
          uStack_20._0_4_ = (__this->fields).ClickColor.fields.b;
          uStack_20._4_4_ = (__this->fields).ClickColor.fields.a;
          (**(code **)(*plVar6 + 0x2a0))(plVar6);
        }
        iVar8 = iVar8 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARClickState$$UnClick @ 180ade720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__UnClick(CARClickState_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c5a10 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcc8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a10 = '\x01';
  }
  pUVar1 = (__this->fields).img;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    local_28._0_4_ = (__this->fields).StartColor.fields.r;
    local_28._4_4_ = (__this->fields).StartColor.fields.g;
    uStack_20._0_4_ = (__this->fields).StartColor.fields.b;
    uStack_20._4_4_ = (__this->fields).StartColor.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(lVar5);
      if (iVar3 < 1) {
        return;
      }
      while( true ) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar3 <= iVar8) {
          return;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,iVar8);
        if (lVar5 == 0) break;
        plVar6 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar5,Method_UnityEngine_Component_GetComponent<Image>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(plVar6,0,0);
        if (cVar2 == '\0') {
          lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if ((lVar5 == 0) || (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar8), lVar5 == 0))
          break;
          plVar6 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar2 = UnityEngine_Object__op_Inequality(plVar6,0,0);
          if (cVar2 != '\0') goto LAB_180ade9a9;
        }
        else {
LAB_180ade9a9:
          if (plVar6 == (longlong *)0x0) break;
          local_28._0_4_ = (__this->fields).StartColor.fields.r;
          local_28._4_4_ = (__this->fields).StartColor.fields.g;
          uStack_20._0_4_ = (__this->fields).StartColor.fields.b;
          uStack_20._4_4_ = (__this->fields).StartColor.fields.a;
          (**(code **)(*plVar6 + 0x2a0))(plVar6);
        }
        iVar8 = iVar8 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARClickState$$ClickToolBox @ 180adea80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__ClickToolBox(CARClickState_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  CARGameManager_o *pCVar3;
  System_Int32_array *pSVar4;
  RZCarWashUIPanel_o *pRVar5;
  UnityEngine_Transform_o *pUVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  int32_t *piVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a18 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdca8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a18 = '\x01';
  }
  pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
  if ((pCVar3 == (CARGameManager_o *)0x0) ||
     (pSVar4 = (pCVar3->fields).stateArray, pSVar4 == (System_Int32_array *)0x0))
  goto LAB_180adef6a;
  uVar1 = (pCVar3->fields).state;
  if ((uint)pSVar4->max_length <= uVar1) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  iVar2 = pSVar4->m_Items[(int)uVar1];
  if (iVar2 == 0) {
LAB_180adeb5f:
    iVar9 = (__this->fields).m_state;
    if (iVar9 == iVar2) {
LAB_180adeb6a:
      piVar10 = &(__this->fields).m_state;
      if (iVar9 == 0) {
        if (CARClickState_TypeInfo->static_fields->isSG != false) goto LAB_180adec41;
        CARClickState_TypeInfo->static_fields->isSG = true;
        pRVar5 = (__this->fields).UIPanel;
        if (pRVar5 != (RZCarWashUIPanel_o *)0x0) {
          RZCarWashUIPanel__ShowStatusTrans(pRVar5,(pRVar5->fields).WashTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 != (RZCarWashUIPanel_o *)0x0) {
            RZCarWashUIPanel__HideStatusTrans
                      (pRVar5,(pRVar5->fields).StickerTrans,(MethodInfo *)0x0);
            pRVar5 = (__this->fields).UIPanel;
            if (pRVar5 != (RZCarWashUIPanel_o *)0x0) {
              RZCarWashUIPanel__HideStatusTrans
                        (pRVar5,(pRVar5->fields).PaintTrans,(MethodInfo *)0x0);
              pRVar5 = (__this->fields).UIPanel;
              if (pRVar5 != (RZCarWashUIPanel_o *)0x0) {
                RZCarWashUIPanel__HideStatusTrans
                          (pRVar5,(pRVar5->fields).BuffTrans,(MethodInfo *)0x0);
                goto LAB_180adec41;
              }
            }
          }
        }
        goto LAB_180adef6a;
      }
      if (iVar9 == 1) {
        if (CARClickState_TypeInfo->static_fields->isCJ == false) {
          CARClickState_TypeInfo->static_fields->isCJ = true;
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).WashTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__ShowStatusTrans(pRVar5,(pRVar5->fields).StickerTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).PaintTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).BuffTrans,(MethodInfo *)0x0);
          pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
          if (pCVar3 == (CARGameManager_o *)0x0) goto LAB_180adef6a;
          CARGameManager__ChangeTool(pCVar3,*piVar10,(__this->fields).toolIndex,(MethodInfo *)0x0);
        }
        pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
        if ((__this->fields).isMaoJin == false) {
          if (((pCVar3 != (CARGameManager_o *)0x0) &&
              (pUVar6 = (pCVar3->fields).MaoJin, pUVar6 != (UnityEngine_Transform_o *)0x0)) &&
             (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (pUVar6,0), lVar7 != 0)) {
            UnityEngine_GameObject__SetActive(lVar7,0);
            pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
            if (((pCVar3 != (CARGameManager_o *)0x0) &&
                (pUVar6 = (pCVar3->fields).ChuJiaoJi, pUVar6 != (UnityEngine_Transform_o *)0x0)) &&
               (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (pUVar6,0), lVar7 != 0)) {
              UnityEngine_GameObject__SetActive(lVar7);
              pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
              if (pCVar3 != (CARGameManager_o *)0x0) {
                CARGameManager__CloseStciker(pCVar3,0.0,(MethodInfo *)0x0);
                goto LAB_180adec41;
              }
            }
          }
        }
        else if ((pCVar3 != (CARGameManager_o *)0x0) &&
                (pUVar6 = (pCVar3->fields).MaoJin, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
          lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar6,0)
          ;
          if (lVar7 != 0) {
            UnityEngine_GameObject__SetActive(lVar7,1,0);
            pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
            if (((pCVar3 != (CARGameManager_o *)0x0) &&
                ((pCVar3->fields).ChuJiaoJi != (UnityEngine_Transform_o *)0x0)) &&
               (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(),
               lVar7 != 0)) {
              UnityEngine_GameObject__SetActive(lVar7,0,0);
              goto LAB_180adec41;
            }
          }
        }
      }
      else {
        if (iVar9 == 2) {
          if (CARClickState_TypeInfo->static_fields->isPQ != false) goto LAB_180adec41;
          CARClickState_TypeInfo->static_fields->isPQ = true;
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).WashTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).StickerTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__ShowStatusTrans(pRVar5,(pRVar5->fields).PaintTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).BuffTrans,(MethodInfo *)0x0);
        }
        else {
          if (iVar9 != 3) {
            return;
          }
          if (CARClickState_TypeInfo->static_fields->isPG != false) goto LAB_180adec41;
          CARClickState_TypeInfo->static_fields->isPG = true;
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).WashTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).StickerTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__HideStatusTrans(pRVar5,(pRVar5->fields).PaintTrans,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          if (pRVar5 == (RZCarWashUIPanel_o *)0x0) goto LAB_180adef6a;
          RZCarWashUIPanel__ShowStatusTrans(pRVar5,(pRVar5->fields).BuffTrans,(MethodInfo *)0x0);
        }
        pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
        if (pCVar3 != (CARGameManager_o *)0x0) {
          CARGameManager__ChangeTool(pCVar3,*piVar10,(__this->fields).toolIndex,(MethodInfo *)0x0);
LAB_180adec41:
          CARClickState__ChangeBGSprite(__this,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_180adef6a;
    }
  }
  else if (iVar2 == 1) {
    piVar10 = &(__this->fields).m_state;
    if (*piVar10 == 1) {
      iVar9 = *piVar10;
      goto LAB_180adeb6a;
    }
  }
  else if (iVar2 != (pCVar3->fields).State) goto LAB_180adeb5f;
  pRVar5 = (__this->fields).UIPanel;
  if (pRVar5 != (RZCarWashUIPanel_o *)0x0) {
    RZCarWashUIPanel__ShowTips(pRVar5,(MethodInfo *)0x0);
    return;
  }
LAB_180adef6a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARClickState$$ChangeBGSprite @ 180adef70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARClickState__ChangeBGSprite(CARClickState_o *__this,MethodInfo *method)

{
  int iVar1;
  RZCarWashUIPanel_o *pRVar2;
  CARClickState_o *__this_00;
  System_Collections_Generic_List_CARClickState__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  CARClickState__OnClick(__this,(MethodInfo *)0x0);
  pRVar2 = (__this->fields).UIPanel;
  iVar1 = (__this->fields).toolIndex;
  if (pRVar2 != (RZCarWashUIPanel_o *)0x0) {
    uVar4 = 0;
    if (DAT_1826d5a80 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7a0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7a4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5a80 = '\x01';
    }
    if (iVar1 == (pRVar2->fields).nowstate) {
      return;
    }
    (pRVar2->fields).nowstate = iVar1;
    pSVar3 = (pRVar2->fields).ccsList;
    if (pSVar3 != (System_Collections_Generic_List_CARClickState__o *)0x0) {
      lVar6 = 0;
      lVar5 = 0x20;
      do {
        if ((pSVar3->fields)._size <= (int)uVar4) {
          return;
        }
        if (lVar6 != iVar1) {
          if (pSVar3 == (System_Collections_Generic_List_CARClickState__o *)0x0) break;
          if ((uint)(pSVar3->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          __this_00 = *(CARClickState_o **)
                       ((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if (__this_00 == (CARClickState_o *)0x0) break;
          CARClickState__UnClick(__this_00,(MethodInfo *)0x0);
        }
        uVar4 = uVar4 + 1;
        lVar6 = lVar6 + 1;
        lVar5 = lVar5 + 8;
        pSVar3 = (pRVar2->fields).ccsList;
      } while (pSVar3 != (System_Collections_Generic_List_CARClickState__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARClickState$$JudgeState @ 180adf0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CARClickState__JudgeState(CARClickState_o *__this,int32_t state,MethodInfo *method)

{
  return (__this->fields).m_state == state;
}


