// ==== KITUIProgressBar$$Init @ 180971550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__Init(KITUIProgressBar_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2,1);
  (__this->fields).isUpdate = true;
  return;
}


// ==== KITUIProgressBar$$CreateHintBar @ 180971600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__CreateHintBar
               (KITUIProgressBar_o *__this,float min,float mid,float max,float time,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  KITUIHintBar_o *__this_00;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5032 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d064 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5032 = '\x01';
  }
  pUVar1 = (__this->fields).HintBar;
  pUVar2 = (__this->fields).HINT;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 != 0) {
    __this_00 = (KITUIHintBar_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<KITUIHintBar>__);
    if (__this_00 != (KITUIHintBar_o *)0x0) {
      KITUIHintBar__CreateHintBar(__this_00,min,mid,max,time,(MethodInfo *)0x0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar3 = (*DAT_1826cda70)(__this_00);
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
                    /* WARNING: Could not recover jumptable at 0x000180971786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar3,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUIProgressBar$$HintOverAnimator @ 1809717c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__HintOverAnimator(KITUIProgressBar_o *__this,MethodInfo *method)

{
  KITUIProgressBar__DestroyHintBar(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITUIProgressBar$$DestroyHintBar @ 1809717d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__DestroyHintBar(KITUIProgressBar_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d06c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc7 = '\x01';
  }
  pUVar1 = (__this->fields).HINT;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_180971973:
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
  if (0 < iVar2) {
    pUVar1 = (__this->fields).HINT;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180971973;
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
      pUVar1 = (__this->fields).HINT;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180971973;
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
      if (lVar4 == 0) goto LAB_180971973;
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
  return;
}


// ==== KITUIProgressBar$$Update @ 1809719e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__Update(KITUIProgressBar_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  KITDishCtrl_o *pKVar4;
  KITChurnCtrl_o *pKVar5;
  KITSpicesCtrl_o *pKVar6;
  KITSauteCtrl_o *pKVar7;
  uint uVar8;
  RZKitchen_RZKITGameManager_StaticFields *pRVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pUVar2 = (__this->fields).bar;
  if (DAT_1826c4fde == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fde = '\x01';
  }
  fVar10 = 0.0;
  pRVar9 = RZKitchen_RZKITGameManager_TypeInfo->static_fields;
  pRVar3 = pRVar9->SP;
  if (pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) {
    iVar1 = (pRVar3->fields).WorkState;
    if (iVar1 == 1) {
      pKVar7 = (pRVar3->fields).sauteCtrl;
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)0x0;
      if (pKVar7 == (KITSauteCtrl_o *)0x0) goto LAB_180971aec;
      fVar10 = (pKVar7->fields).progressVal / (pKVar7->fields).progressValMax;
    }
    else if (iVar1 == 2) {
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)0x0;
      if ((pRVar3->fields).chopGo == (KITChopGo_o *)0x0) goto LAB_180971aec;
    }
    else {
      uVar8 = iVar1 - 3;
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)(ulonglong)uVar8;
      if (uVar8 == 0) {
        pKVar5 = (pRVar3->fields).churnCtrl;
        if ((pKVar5 == (KITChurnCtrl_o *)0x0) ||
           (pKVar6 = (pKVar5->fields).spiceCtrl, pKVar6 == (KITSpicesCtrl_o *)0x0))
        goto LAB_180971aec;
        fVar10 = (pKVar6->fields).progressVal / (pKVar6->fields).progressValMax;
      }
      else if (uVar8 == 1) {
        pKVar4 = (pRVar3->fields).dishCtrl;
        if (pKVar4 == (KITDishCtrl_o *)0x0) goto LAB_180971aec;
        fVar10 = (pKVar4->fields).ProgressBar;
      }
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,pRVar3,0);
      return;
    }
  }
LAB_180971aec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(pRVar9,fVar10);
}


// ==== KITUIProgressBar$$Loading @ 180971b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIProgressBar__Loading(KITUIProgressBar_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  KITDishCtrl_o *pKVar4;
  KITChurnCtrl_o *pKVar5;
  KITSpicesCtrl_o *pKVar6;
  KITSauteCtrl_o *pKVar7;
  uint uVar8;
  RZKitchen_RZKITGameManager_StaticFields *pRVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar2 = (__this->fields).bar;
  if (DAT_1826c4fde == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fde = '\x01';
  }
  fVar10 = 0.0;
  pRVar9 = RZKitchen_RZKITGameManager_TypeInfo->static_fields;
  pRVar3 = pRVar9->SP;
  if (pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) {
    iVar1 = (pRVar3->fields).WorkState;
    if (iVar1 == 1) {
      pKVar7 = (pRVar3->fields).sauteCtrl;
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)0x0;
      if (pKVar7 == (KITSauteCtrl_o *)0x0) goto LAB_180971bf8;
      fVar10 = (pKVar7->fields).progressVal / (pKVar7->fields).progressValMax;
    }
    else if (iVar1 == 2) {
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)0x0;
      if ((pRVar3->fields).chopGo == (KITChopGo_o *)0x0) goto LAB_180971bf8;
    }
    else {
      uVar8 = iVar1 - 3;
      pRVar9 = (RZKitchen_RZKITGameManager_StaticFields *)(ulonglong)uVar8;
      if (uVar8 == 0) {
        pKVar5 = (pRVar3->fields).churnCtrl;
        if ((pKVar5 == (KITChurnCtrl_o *)0x0) ||
           (pKVar6 = (pKVar5->fields).spiceCtrl, pKVar6 == (KITSpicesCtrl_o *)0x0))
        goto LAB_180971bf8;
        fVar10 = (pKVar6->fields).progressVal / (pKVar6->fields).progressValMax;
      }
      else if (uVar8 == 1) {
        pKVar4 = (pRVar3->fields).dishCtrl;
        if (pKVar4 == (KITDishCtrl_o *)0x0) goto LAB_180971bf8;
        fVar10 = (pKVar4->fields).ProgressBar;
      }
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,pRVar3,0);
      return;
    }
  }
LAB_180971bf8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(pRVar9,fVar10);
}


// ==== KITUIProgressBar$$GetNumber @ 180971c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float KITUIProgressBar__GetNumber(KITUIProgressBar_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  KITDishCtrl_o *pKVar3;
  KITChurnCtrl_o *pKVar4;
  KITSpicesCtrl_o *pKVar5;
  KITSauteCtrl_o *pKVar6;
  float fVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fde == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fde = '\x01';
  }
  fVar7 = 0.0;
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 != (RZKitchen_RZKITGameManager_o *)0x0) {
    iVar1 = (pRVar2->fields).WorkState;
    if (iVar1 == 1) {
      pKVar6 = (pRVar2->fields).sauteCtrl;
      if (pKVar6 != (KITSauteCtrl_o *)0x0) {
        return (pKVar6->fields).progressVal / (pKVar6->fields).progressValMax;
      }
    }
    else if (iVar1 == 2) {
      if ((pRVar2->fields).chopGo != (KITChopGo_o *)0x0) {
        return 0.0;
      }
    }
    else {
      if (iVar1 != 3) {
        if (iVar1 == 4) {
          pKVar3 = (pRVar2->fields).dishCtrl;
          if (pKVar3 == (KITDishCtrl_o *)0x0) goto LAB_180971ce8;
          fVar7 = (pKVar3->fields).ProgressBar;
        }
        return fVar7;
      }
      pKVar4 = (pRVar2->fields).churnCtrl;
      if ((pKVar4 != (KITChurnCtrl_o *)0x0) &&
         (pKVar5 = (pKVar4->fields).spiceCtrl, pKVar5 != (KITSpicesCtrl_o *)0x0)) {
        return (pKVar5->fields).progressVal / (pKVar5->fields).progressValMax;
      }
    }
  }
LAB_180971ce8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


