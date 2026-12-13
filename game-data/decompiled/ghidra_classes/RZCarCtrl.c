// ==== RZCarCtrl$$ShowCollider @ 181d95330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__ShowCollider
               (RZCarCtrl_o *__this,System_Collections_Generic_List_RZCarCom__o *list,
               MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5a89 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b70c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a89 = '\x01';
  }
  if (list != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      uVar1 = (list->fields)._size;
      if ((int)uVar1 <= (int)uVar5) {
        return;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((list->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar2,Method_UnityEngine_Component_GetComponent<Collider>__);
      if (lVar2 == 0) break;
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d31b0 = pcVar3;
      }
      (*DAT_1826d31b0)(lVar2,1);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$HideCollider @ 181d95450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__HideCollider
               (RZCarCtrl_o *__this,System_Collections_Generic_List_RZCarCom__o *list,
               MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5a60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a60 = '\x01';
  }
  if (list != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      uVar1 = (list->fields)._size;
      if ((int)uVar1 <= (int)uVar5) {
        return;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((list->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar2,Method_UnityEngine_Component_GetComponent<Collider>__);
      if (lVar2 == 0) break;
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d31b0 = pcVar3;
      }
      (*DAT_1826d31b0)(lVar2,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$ShowWash @ 181d95570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__ShowWash(RZCarCtrl_o *__this,MethodInfo *method)

{
  RZCarCtrl__ShowCollider(__this,(__this->fields).CarComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).StickerComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).SprayComs,(MethodInfo *)0x0);
  RZCarCtrl__ShowTipsFollow(__this,(__this->fields).TipsParentQX,(MethodInfo *)0x0);
  return;
}


// ==== RZCarCtrl$$ShowSticker @ 181d955c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__ShowSticker(RZCarCtrl_o *__this,MethodInfo *method)

{
  RZCarCtrl__ShowCollider(__this,(__this->fields).StickerComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).CarComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).SprayComs,(MethodInfo *)0x0);
  RZCarCtrl__ShowTipsFollow(__this,(__this->fields).TipsParentCJ,(MethodInfo *)0x0);
  return;
}


// ==== RZCarCtrl$$ShowSpray @ 181d95610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__ShowSpray(RZCarCtrl_o *__this,MethodInfo *method)

{
  RZCarCtrl__ShowCollider(__this,(__this->fields).SprayComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).CarComs,(MethodInfo *)0x0);
  RZCarCtrl__HideCollider(__this,(__this->fields).StickerComs,(MethodInfo *)0x0);
  RZCarCtrl__ShowTipsFollow(__this,(__this->fields).TipsParentBQ,(MethodInfo *)0x0);
  return;
}


// ==== RZCarCtrl$$Init @ 181d95660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__Init(RZCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  CARGameManager_o *pCVar2;
  char cVar3;
  int iVar4;
  System_Collections_Generic_List_RZCarCom__o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  RZCarCom_o *pRVar8;
  CarUIFollow_o *pCVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = 0;
  if (DAT_1826d5a72 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b704 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a72 = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_RZCarCom__o *)
           FUN_18011e230(System_Collections_Generic_List<RZCarCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<RZCarCom>__ctor__);
  (__this->fields).CarComs = pSVar5;
  iVar11 = 0;
  while (pUVar1 = (__this->fields).CarComTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ca918 = pcVar6;
    }
    iVar4 = (*DAT_1826ca918)(pUVar1);
    if (iVar4 <= iVar11) {
      pSVar5 = (System_Collections_Generic_List_RZCarCom__o *)
               FUN_18011e230(System_Collections_Generic_List<RZCarCom>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar5,Method_System_Collections_Generic_List<RZCarCom>__ctor__);
      (__this->fields).StickerComs = pSVar5;
      iVar11 = 0;
      goto LAB_181d958c9;
    }
    pUVar1 = (__this->fields).CarComTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar6;
    }
    lVar7 = (*DAT_1826cac48)(pUVar1,iVar11);
    if (lVar7 == 0) break;
    pRVar8 = (RZCarCom_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_Component_GetComponent<RZCarCom>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pRVar8,0);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).CarComTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar11);
      if (lVar7 == 0) break;
      lVar7 = UnityEngine_Transform__GetChild(lVar7,0);
      if (lVar7 == 0) break;
      pRVar8 = (RZCarCom_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<RZCarCom>__);
    }
    pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
    if ((pCVar2 == (CARGameManager_o *)0x0) || (pRVar8 == (RZCarCom_o *)0x0)) break;
    RZCarCom__Init(pRVar8,(pCVar2->fields).mashmatLoss,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).TipsParentQX;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar11,0);
    if (lVar7 == 0) break;
    pCVar9 = (CarUIFollow_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_Component_GetComponent<CarUIFollow>__);
    (pRVar8->fields).follow = pCVar9;
    if ((__this->fields).CarComs == (System_Collections_Generic_List_RZCarCom__o *)0x0) break;
    System_Collections_Generic_List<lossItemInfo>__Add();
    iVar11 = iVar11 + 1;
  }
LAB_181d95cbf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d958c9:
  pUVar1 = (__this->fields).StickerComTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ca918 = pcVar6;
  }
  iVar4 = (*DAT_1826ca918)(pUVar1);
  if (iVar4 <= iVar11) {
    pSVar5 = (System_Collections_Generic_List_RZCarCom__o *)
             FUN_18011e230(System_Collections_Generic_List<RZCarCom>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar5,Method_System_Collections_Generic_List<RZCarCom>__ctor__);
    (__this->fields).SprayComs = pSVar5;
    goto LAB_181d95a74;
  }
  pUVar1 = (__this->fields).StickerComTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar6;
  }
  lVar7 = (*DAT_1826cac48)(pUVar1,iVar11);
  if (lVar7 == 0) goto LAB_181d95cbf;
  pRVar8 = (RZCarCom_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar7,Method_UnityEngine_Component_GetComponent<RZCarCom>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pRVar8,0);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).StickerComTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
    lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar11);
    if (lVar7 == 0) goto LAB_181d95cbf;
    lVar7 = UnityEngine_Transform__GetChild(lVar7,0);
    if (lVar7 == 0) goto LAB_181d95cbf;
    pRVar8 = (RZCarCom_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_Component_GetComponent<RZCarCom>__);
  }
  if (pRVar8 == (RZCarCom_o *)0x0) goto LAB_181d95cbf;
  RZCarCom__Init(pRVar8,0.0,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).TipsParentCJ;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar11,0);
  if (lVar7 == 0) goto LAB_181d95cbf;
  pCVar9 = (CarUIFollow_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar7,Method_UnityEngine_Component_GetComponent<CarUIFollow>__);
  (pRVar8->fields).follow = pCVar9;
  if ((__this->fields).StickerComs == (System_Collections_Generic_List_RZCarCom__o *)0x0)
  goto LAB_181d95cbf;
  System_Collections_Generic_List<lossItemInfo>__Add();
  iVar11 = iVar11 + 1;
  goto LAB_181d958c9;
LAB_181d95a74:
  pUVar1 = (__this->fields).SprayComTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ca918 = pcVar6;
  }
  iVar11 = (*DAT_1826ca918)(pUVar1);
  if (iVar11 <= iVar12) {
    pUVar1 = (__this->fields).TipsParentCJ;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar1,0);
      if (lVar7 != 0) {
        UnityEngine_GameObject__SetActive(lVar7,0);
        pUVar1 = (__this->fields).TipsParentBQ;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar1,0)
          ;
          if (lVar7 != 0) {
            UnityEngine_GameObject__SetActive(lVar7,0);
            RZCarCtrl__ShowCollider(__this,(__this->fields).CarComs,(MethodInfo *)0x0);
            RZCarCtrl__HideCollider(__this,(__this->fields).StickerComs,(MethodInfo *)0x0);
            RZCarCtrl__HideCollider(__this,(__this->fields).SprayComs,(MethodInfo *)0x0);
            RZCarCtrl__ShowTipsFollow(__this,(__this->fields).TipsParentQX,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_181d95cbf;
  }
  pUVar1 = (__this->fields).SprayComTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar6;
  }
  lVar7 = (*DAT_1826cac48)(pUVar1,iVar12);
  if (lVar7 == 0) goto LAB_181d95cbf;
  pRVar8 = (RZCarCom_o *)UnityEngine_Component__GetComponent<Renderer>(lVar7);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pRVar8);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).SprayComTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
    lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar12);
    if (lVar7 == 0) goto LAB_181d95cbf;
    lVar7 = UnityEngine_Transform__GetChild(lVar7,0);
    if (lVar7 == 0) goto LAB_181d95cbf;
    pRVar8 = (RZCarCom_o *)UnityEngine_Component__GetComponent<Renderer>(lVar7);
  }
  if (pRVar8 == (RZCarCom_o *)0x0) goto LAB_181d95cbf;
  RZCarCom__Init(pRVar8,0.0,(MethodInfo *)0x0);
  RZCarCom__MaterialInit(pRVar8,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).TipsParentBQ;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d95cbf;
  lVar7 = UnityEngine_Transform__GetChild(pUVar1,iVar12,0);
  if (lVar7 == 0) goto LAB_181d95cbf;
  pCVar9 = (CarUIFollow_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar7,Method_UnityEngine_Component_GetComponent<CarUIFollow>__);
  (pRVar8->fields).follow = pCVar9;
  if ((__this->fields).SprayComs == (System_Collections_Generic_List_RZCarCom__o *)0x0)
  goto LAB_181d95cbf;
  System_Collections_Generic_List<lossItemInfo>__Add();
  iVar12 = iVar12 + 1;
  goto LAB_181d95a74;
}


// ==== RZCarCtrl$$ShowTipsFollow @ 181d95d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__ShowTipsFollow
               (RZCarCtrl_o *__this,UnityEngine_Transform_o *ParentTrans,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (ParentTrans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(ParentTrans);
    if (lVar2 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d95dad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$get_SumStickerMat @ 181d95df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_SumStickerMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RZCarCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a76 = '\x01';
  }
  pSVar1 = (__this->fields).StickerComs;
  if (pSVar1 == (System_Collections_Generic_List_RZCarCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(pSVar1->fields)._size;
}


// ==== RZCarCtrl$$get_NowStickerMat @ 181d95e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_NowStickerMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_List_RZCarCom__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar6 = 0;
  if (DAT_1826d5add == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b72c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5add = '\x01';
  }
  fVar9 = 0.0;
  fVar1 = (__this->fields).stickerNumber;
  pSVar3 = (__this->fields).StickerComs;
  if (pSVar3 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    uVar2 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar2 <= (int)uVar6) {
        return fVar9;
      }
      if (uVar2 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      fVar8 = *(float *)(lVar4 + 0x2c);
      if (fVar1 <= fVar8) {
        fVar8 = ((DAT_182365f50 - fVar8) * DAT_182365e44) / (DAT_182365f50 - fVar1);
        fVar7 = 0.0;
      }
      else {
        fVar7 = ((fVar1 - fVar8) * DAT_182365e44) / fVar1;
        fVar8 = DAT_182365e44;
      }
      fVar9 = fVar9 + fVar7 + fVar8;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$get_SumSprayMat @ 181d95fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_SumSprayMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RZCarCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5acc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b73c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5acc = '\x01';
  }
  pSVar1 = (__this->fields).SprayComs;
  if (pSVar1 == (System_Collections_Generic_List_RZCarCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(pSVar1->fields)._size;
}


// ==== RZCarCtrl$$get_NowSprayMat @ 181d96020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_NowSprayMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RZCarCom__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5a61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a61 = '\x01';
  }
  fVar6 = 0.0;
  pSVar2 = (__this->fields).SprayComs;
  if (pSVar2 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return fVar6;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      fVar6 = fVar6 + *(float *)(lVar3 + 0x2c);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$get_SumMat @ 181d960e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_SumMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RZCarCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a31 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a31 = '\x01';
  }
  pSVar1 = (__this->fields).CarComs;
  if (pSVar1 == (System_Collections_Generic_List_RZCarCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(pSVar1->fields)._size;
}


// ==== RZCarCtrl$$get_NowMat @ 181d96160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZCarCtrl__get_NowMat(RZCarCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RZCarCom__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5a4c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b71c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4c = '\x01';
  }
  fVar6 = 0.0;
  pSVar2 = (__this->fields).CarComs;
  if (pSVar2 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return fVar6;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      fVar6 = fVar6 + *(float *)(lVar3 + 0x2c);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCtrl$$StopOtherCom @ 181d96220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCtrl__StopOtherCom(RZCarCtrl_o *__this,RZCarCom_o *com,MethodInfo *method)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  System_Collections_Generic_List_RZCarCom__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar9 = 0;
  if (DAT_1826d5a5e == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b714 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5e = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<RZCarCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar7,Method_System_Collections_Generic_List<RZCarCom>__ctor__);
  uVar11 = 0;
  pSVar10 = (__this->fields).CarComs;
  if (pSVar10 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
    lVar13 = 0x20;
    lVar12 = 0x20;
    while ((int)uVar11 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_RZCarCom__o *)0x0) goto LAB_181d9647c;
      if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_181d96474;
      uVar8 = *(undefined8 *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      if ((lVar7 == 0) || (*(longlong *)(lVar7 + 0x10) == 0)) goto LAB_181d9647c;
      puVar1 = (uint *)(lVar7 + 0x18);
      if (*puVar1 == *(uint *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<RZCarCom>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar3)(lVar7,*puVar1 + 1,puVar3);
      }
      lVar4 = *(longlong *)(lVar7 + 0x10);
      uVar2 = *puVar1;
      *puVar1 = uVar2 + 1;
      if (lVar4 == 0) goto LAB_181d9647c;
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      *(undefined8 *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 8) = uVar8;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pSVar10 = (__this->fields).CarComs;
      if (pSVar10 == (System_Collections_Generic_List_RZCarCom__o *)0x0) goto LAB_181d9647c;
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(com,0,0);
    lVar12 = Method_System_Collections_Generic_List<RZCarCom>_Remove__;
    if (cVar5 != '\0') {
      if (lVar7 == 0) goto LAB_181d9647c;
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<RZCarCom>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar6 = (*(code *)*puVar3)(lVar7,com,puVar3);
      if (-1 < iVar6) {
        puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar12 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar3)(lVar7,iVar6,puVar3);
        goto LAB_181d96430;
      }
    }
    if (lVar7 != 0) goto LAB_181d96430;
  }
LAB_181d9647c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d96430:
  if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) {
    return;
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar9) {
LAB_181d96474:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar12 = *(longlong *)(lVar13 + *(longlong *)(lVar7 + 0x10));
  if (lVar12 == 0) goto LAB_181d9647c;
  if (*(char *)(lVar12 + 0x41) != '\0') {
    *(undefined1 *)(lVar12 + 0x41) = 0;
  }
  uVar9 = uVar9 + 1;
  lVar13 = lVar13 + 8;
  goto LAB_181d96430;
}


