// ==== GeneralUIClick$$OnPointerEnter @ 1805e4790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIClick__OnPointerEnter
               (GeneralUIClick_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  RZSteelManager_o *pRVar2;
  KITChopGameManager_o *pKVar3;
  ElectricWeldingGameManager_o *pEVar4;
  PoolGameManager_o *pPVar5;
  BasketballGameManager_o *pBVar6;
  DartsGameManager_o *pDVar7;
  char cVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25de4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b4f = '\x01';
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar8 != '\0') {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_1805e4a90;
    (pCVar1->fields).isClick = true;
  }
  pRVar2 = RZSteelManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar8 != '\0') {
    pRVar2 = RZSteelManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZSteelManager_o *)0x0) goto LAB_1805e4a90;
    (pRVar2->fields).isClick = true;
  }
  pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pKVar3,0,0);
  if (cVar8 != '\0') {
    pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar3 == (KITChopGameManager_o *)0x0) goto LAB_1805e4a90;
    (pKVar3->fields).isClick = true;
  }
  pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pEVar4,0,0);
  if (cVar8 != '\0') {
    pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar4 == (ElectricWeldingGameManager_o *)0x0) goto LAB_1805e4a90;
    (pEVar4->fields).isClick = true;
  }
  pPVar5 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pPVar5,0,0);
  if (cVar8 != '\0') {
    pPVar5 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar5 == (PoolGameManager_o *)0x0) goto LAB_1805e4a90;
    (pPVar5->fields).isClick = true;
  }
  pBVar6 = BasketballGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pBVar6,0,0);
  if (cVar8 != '\0') {
    pBVar6 = BasketballGameManager_TypeInfo->static_fields->SP;
    if (pBVar6 == (BasketballGameManager_o *)0x0) goto LAB_1805e4a90;
    (pBVar6->fields).isClick = true;
  }
  pDVar7 = DartsGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pDVar7,0,0);
  if (cVar8 != '\0') {
    pDVar7 = DartsGameManager_TypeInfo->static_fields->SP;
    if (pDVar7 == (DartsGameManager_o *)0x0) {
LAB_1805e4a90:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pDVar7->fields).isClick = true;
  }
  return;
}


// ==== GeneralUIClick$$OnPointerExit @ 1805e4aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIClick__OnPointerExit
               (GeneralUIClick_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  RZSteelManager_o *pRVar2;
  KITChopGameManager_o *pKVar3;
  ElectricWeldingGameManager_o *pEVar4;
  PoolGameManager_o *pPVar5;
  BasketballGameManager_o *pBVar6;
  DartsGameManager_o *pDVar7;
  char cVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b74 = '\x01';
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar8 != '\0') {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_1805e4da0;
    (pCVar1->fields).isClick = false;
  }
  pRVar2 = RZSteelManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar8 != '\0') {
    pRVar2 = RZSteelManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZSteelManager_o *)0x0) goto LAB_1805e4da0;
    (pRVar2->fields).isClick = false;
  }
  pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pKVar3,0,0);
  if (cVar8 != '\0') {
    pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar3 == (KITChopGameManager_o *)0x0) goto LAB_1805e4da0;
    (pKVar3->fields).isClick = false;
  }
  pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pEVar4,0,0);
  if (cVar8 != '\0') {
    pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar4 == (ElectricWeldingGameManager_o *)0x0) goto LAB_1805e4da0;
    (pEVar4->fields).isClick = false;
  }
  pPVar5 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pPVar5,0,0);
  if (cVar8 != '\0') {
    pPVar5 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar5 == (PoolGameManager_o *)0x0) goto LAB_1805e4da0;
    (pPVar5->fields).isClick = false;
  }
  pBVar6 = BasketballGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pBVar6,0,0);
  if (cVar8 != '\0') {
    pBVar6 = BasketballGameManager_TypeInfo->static_fields->SP;
    if (pBVar6 == (BasketballGameManager_o *)0x0) goto LAB_1805e4da0;
    (pBVar6->fields).isClick = false;
  }
  pDVar7 = DartsGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pDVar7,0,0);
  if (cVar8 != '\0') {
    pDVar7 = DartsGameManager_TypeInfo->static_fields->SP;
    if (pDVar7 == (DartsGameManager_o *)0x0) {
LAB_1805e4da0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pDVar7->fields).isClick = false;
  }
  return;
}


