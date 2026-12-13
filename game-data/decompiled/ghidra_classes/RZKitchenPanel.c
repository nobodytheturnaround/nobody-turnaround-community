// ==== RZKitchenPanel$$OnAwake @ 180a0de70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__OnAwake(RZKitchenPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5566 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5566 = '\x01';
  }
  RZKitchenPanel_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RZKitchenPanel$$TestInit @ 180a0def0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__TestInit(RZKitchenPanel_o *__this,MethodInfo *method)

{
  KITUICountdown_o *pKVar1;
  KITUIMessages_o *__this_00;
  KITUISettlement_o *pKVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pKVar1 = (__this->fields).countdown;
  if (pKVar1 != (KITUICountdown_o *)0x0) {
    if (DAT_1826c5064 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cff8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cffc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5064 = '\x01';
    }
    lVar3 = FUN_18011e230(KITUICountdown_<InitStartPosition>d__17_TypeInfo);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(KITUICountdown_o **)(lVar3 + 0x20) = pKVar1;
    UnityEngine_MonoBehaviour__StartCoroutine(pKVar1,lVar3,0);
    __this_00 = (__this->fields).messages;
    if (__this_00 != (KITUIMessages_o *)0x0) {
      KITUIMessages__Init(__this_00,(MethodInfo *)0x0);
      pKVar2 = (__this->fields).settlement;
      if (pKVar2 != (KITUISettlement_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pKVar2);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000180a0e012. Too many branches */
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


// ==== RZKitchenPanel$$OnStop @ 180a0e050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__OnStop(RZKitchenPanel_o *__this,MethodInfo *method)

{
  KITUICountdown_o *pKVar1;
  
  pKVar1 = (__this->fields).countdown;
  if (pKVar1 == (KITUICountdown_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pKVar1->fields).isUpdate = false;
  return;
}


// ==== RZKitchenPanel$$ShowWorkUI @ 180a0e070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__ShowWorkUI(RZKitchenPanel_o *__this,MethodInfo *method)

{
  KITUIProgressBar_o *pKVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pKVar1 = (__this->fields).progress;
  if (pKVar1 != (KITUIProgressBar_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pKVar1);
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
      (pKVar1->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchenPanel$$CreateHintBar @ 180a0e130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__CreateHintBar
               (RZKitchenPanel_o *__this,float min,float mid,float max,float time,MethodInfo *method
               )

{
  KITUIProgressBar_o *pKVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  KITUIHintBar_o *__this_00;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  pKVar1 = (__this->fields).progress;
  if (pKVar1 != (KITUIProgressBar_o *)0x0) {
    if (DAT_1826c5032 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d060 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d064 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5032 = '\x01';
    }
    pUVar2 = (pKVar1->fields).HintBar;
    pUVar3 = (pKVar1->fields).HINT;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar4 = UnityEngine_Object__Instantiate<object>
                      (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar4 != 0) {
      __this_00 = (KITUIHintBar_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_GameObject_GetComponent<KITUIHintBar>__);
      if (__this_00 != (KITUIHintBar_o *)0x0) {
        KITUIHintBar__CreateHintBar(__this_00,min,mid,max,time,(MethodInfo *)0x0);
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar4 = (*DAT_1826cda70)(__this_00);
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
                    /* WARNING: Could not recover jumptable at 0x000180a0e2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchenPanel$$HideHintBar @ 180a0e300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__HideHintBar(RZKitchenPanel_o *__this,MethodInfo *method)

{
  KITUIProgressBar_o *__this_00;
  
  __this_00 = (__this->fields).progress;
  if (__this_00 == (KITUIProgressBar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  KITUIProgressBar__DestroyHintBar(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchenPanel$$MessagesHideFood @ 180a0e3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__MessagesHideFood(RZKitchenPanel_o *__this,int32_t foodID,MethodInfo *method)

{
  uint uVar1;
  KITUIMessages_o *pKVar2;
  System_Collections_Generic_List_ChopFood__o *pSVar3;
  ChopFood_array *pCVar4;
  longlong lVar5;
  ChopFood_o *pCVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pKVar2 = (__this->fields).messages;
  if (pKVar2 != (KITUIMessages_o *)0x0) {
    uVar9 = 0;
    if (DAT_1826c500b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d028 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d02c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c500b = '\x01';
    }
    pSVar3 = (pKVar2->fields).chopFoods;
    if (pSVar3 != (System_Collections_Generic_List_ChopFood__o *)0x0) {
      uVar1 = (pSVar3->fields)._size;
      lVar8 = 0x20;
      while( true ) {
        if ((int)uVar1 <= (int)uVar9) {
          return;
        }
        if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pCVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pCVar4->m_Items + lVar8 + -0x20);
        if (lVar5 == 0) goto LAB_180a0e4d3;
        if (*(int *)(lVar5 + 0x10) == foodID) break;
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 8;
      }
      pCVar6 = pCVar4->m_Items[(int)uVar9];
      if ((pCVar6 != (ChopFood_o *)0x0) &&
         (pUVar7 = (pCVar6->fields).food, pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,0,0);
        pSVar3 = (pKVar2->fields).chopFoods;
        if (pSVar3 != (System_Collections_Generic_List_ChopFood__o *)0x0) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,uVar9,Method_System_Collections_Generic_List<ChopFood>_RemoveAt__);
          return;
        }
      }
    }
  }
LAB_180a0e4d3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchenPanel$$MessagesChangeDishNumber @ 180a0e4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__MessagesChangeDishNumber
               (RZKitchenPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  KITUIMessages_o *__this_00;
  
  __this_00 = (__this->fields).messages;
  if (__this_00 == (KITUIMessages_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  KITUIMessages__SubDishNumber(__this_00,cnt,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchenPanel$$ShowSettlement @ 180a0e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__ShowSettlement(RZKitchenPanel_o *__this,int32_t socre,MethodInfo *method)

{
  KITUISettlement_o *__this_00;
  
  __this_00 = (__this->fields).settlement;
  if (__this_00 == (KITUISettlement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_00->fields).total = socre;
  (__this_00->fields).score = socre;
  (__this_00->fields).time = 0.0;
  (__this_00->fields).cnt = 0;
  (__this_00->fields).days = 0x17;
  (__this_00->fields).isUpdate = true;
  KITUISettlement__DisplaySettlement(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchenPanel$$HideFollowCom @ 180a0e540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__HideFollowCom(RZKitchenPanel_o *__this,MethodInfo *method)

{
  UIFollowCtrl_o *__this_00;
  
  __this_00 = (__this->fields).followCtrl;
  if (__this_00 == (UIFollowCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UIFollowCtrl__DestroyCom(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchenPanel$$TestSettlementButton @ 180a0e560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchenPanel__TestSettlementButton
               (RZKitchenPanel_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method
               )

{
  KITUISettlement_o *pKVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  
  pKVar1 = (__this->fields).settlement;
  if (((pKVar1 == (KITUISettlement_o *)0x0) ||
      (pUVar2 = (pKVar1->fields).nextBtn, pUVar2 == (UnityEngine_UI_Button_o *)0x0)) ||
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(pUVar3,action,0);
  return;
}


