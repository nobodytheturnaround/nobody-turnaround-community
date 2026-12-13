// ==== KITWorkCom$$StartWork @ 1809729a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITWorkCom__StartWork(KITWorkCom_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  KITDishCtrl_o *__this_00;
  KITChurnCtrl_o *pKVar3;
  KITSpicesCtrl_o *__this_01;
  KITSauteCtrl_o *pKVar4;
  RZKitchenPanel_o *pRVar5;
  KITUIProgressBar_o *pKVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f92 = '\x01';
  }
  iVar1 = (__this->fields).CurState;
  if (iVar1 == 1) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if ((pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) ||
       (pKVar4 = (pRVar2->fields).sauteCtrl, pKVar4 == (KITSauteCtrl_o *)0x0)) goto LAB_180972ca0;
    (pKVar4->fields).wok = (__this->fields).com;
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if ((pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) ||
       (pKVar4 = (pRVar2->fields).sauteCtrl, pKVar4 == (KITSauteCtrl_o *)0x0)) goto LAB_180972ca0;
    KITSauteCtrl__LoadData(pKVar4,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pKVar4);
    if (lVar9 == 0) goto LAB_180972ca0;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,1);
    (pKVar4->fields).isUpdate = true;
  }
  else if (iVar1 != 2) {
    if (iVar1 == 3) {
      pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) ||
         (pKVar3 = (pRVar2->fields).churnCtrl, pKVar3 == (KITChurnCtrl_o *)0x0)) goto LAB_180972ca0;
      (pKVar3->fields).spiceCtrl = (__this->fields).spiceCtrl;
      pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) ||
         ((pKVar3 = (pRVar2->fields).churnCtrl, pKVar3 == (KITChurnCtrl_o *)0x0 ||
          (__this_01 = (pKVar3->fields).spiceCtrl, __this_01 == (KITSpicesCtrl_o *)0x0))))
      goto LAB_180972ca0;
      KITSpicesCtrl__Init(__this_01,(MethodInfo *)0x0);
    }
    else if (iVar1 == 4) {
      pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) ||
         (__this_00 = (pRVar2->fields).dishCtrl, __this_00 == (KITDishCtrl_o *)0x0))
      goto LAB_180972ca0;
      (__this_00->fields).cnt = 0;
      (__this_00->fields).isCtrl = true;
      (__this_00->fields).isDish = false;
      (__this_00->fields).isLoading = false;
      KITDishCtrl__DisplayCard(__this_00,(MethodInfo *)0x0);
    }
  }
  pRVar5 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Inequality(pRVar5,0,0);
  if (cVar7 == '\0') {
    return;
  }
  pRVar5 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((pRVar5 != (RZKitchenPanel_o *)0x0) &&
     (pKVar6 = (pRVar5->fields).progress, pKVar6 != (KITUIProgressBar_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pKVar6);
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9,1);
      (pKVar6->fields).isUpdate = true;
      return;
    }
  }
LAB_180972ca0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


