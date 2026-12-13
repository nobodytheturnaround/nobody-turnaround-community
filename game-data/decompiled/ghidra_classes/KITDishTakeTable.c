// ==== KITDishTakeTable$$GameStart @ 1809632c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishTakeTable__GameStart(KITDishTakeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c503d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503d = '\x01';
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pRVar2->fields).WorkState;
  if ((iVar1 == (__this->fields).super.TakeState) || (iVar1 == (__this->fields).super.PlaceState)) {
    if (DAT_1826c500e == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cda8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdac + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c500e = '\x01';
    }
    lVar3 = FUN_18011e230(KITDishTakeTable_<Next>d__8_TypeInfo);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(KITDishTakeTable_o **)(lVar3 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar3,0);
  }
  return;
}


// ==== KITDishTakeTable$$Next @ 1809633e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
KITDishTakeTable__Next(KITDishTakeTable_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c500e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cda8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500e = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITDishTakeTable_<Next>d__8_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITDishTakeTable$$Init @ 180963470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishTakeTable__Init(KITDishTakeTable_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RZKitchenPanel_o *pRVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar4;
  KITDishCtrl_o *__this_00;
  char cVar5;
  KITData_o *pKVar6;
  longlong lVar7;
  UnityEngine_GameObject_array *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 *puVar10;
  code *pcVar11;
  undefined8 uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float local_78;
  float local_74;
  float local_70;
  float local_60;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar13 = 0;
  if (DAT_1826c5017 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cda0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cda4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5017 = '\x01';
  }
  pRVar2 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if ((((cVar5 == '\0') || (RZKitchenPanel_TypeInfo->static_fields->SP != (RZKitchenPanel_o *)0x0))
      && (pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP,
         pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0)) &&
     (pKVar6 = RZKitchen_RZKITGameManager__get_Data(pRVar3,(MethodInfo *)0x0),
     pKVar6 != (KITData_o *)0x0)) {
    pSVar4 = (pKVar6->fields).stageDatas;
    pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
        (pSVar4 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) &&
       (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar4,(pRVar3->fields).LevelID), lVar7 != 0)) {
      iVar1 = *(int32_t *)(lVar7 + 0x38);
      (__this->fields).len = iVar1;
      pUVar8 = (UnityEngine_GameObject_array *)
               FUN_18010dcc0(UnityEngine_GameObject___TypeInfo,iVar1);
      (__this->fields).dishs = pUVar8;
      if (0 < (__this->fields).len) {
        do {
          pUVar9 = (__this->fields).dishObj;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar9 = (UnityEngine_GameObject_o *)
                   UnityEngine_Object__Instantiate<object>
                             (pUVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
          pUVar8 = (__this->fields).dishs;
          if (pUVar8 == (UnityEngine_GameObject_array *)0x0) goto LAB_18096378a;
          if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar7 = FUN_18011e180(pUVar9,(((pUVar8->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pUVar8->max_length <= uVar13) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pUVar8->m_Items[(int)uVar13] = pUVar9;
          if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar7 = UnityEngine_GameObject__get_transform(pUVar9,0), lVar7 == 0))
          goto LAB_18096378a;
          UnityEngine_Transform__SetParent(lVar7,(__this->fields).DISH);
          lVar7 = UnityEngine_GameObject__get_transform(pUVar9,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar14 = (__this->fields).height;
          puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
          local_60 = *(float *)(puVar10 + 1);
          fVar15 = (float)*puVar10 + 0.0;
          fVar14 = (float)(int)uVar13 * fVar14 + (float)((ulonglong)*puVar10 >> 0x20);
          if (lVar7 == 0) goto LAB_18096378a;
          local_78 = fVar15;
          local_74 = fVar14;
          local_70 = local_60 + 0.0;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ca9c0 = pcVar11;
          }
          (*DAT_1826ca9c0)(lVar7,&local_78);
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 < (__this->fields).len);
      }
      pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
         (__this_00 = (pRVar3->fields).dishCtrl, __this_00 != (KITDishCtrl_o *)0x0)) {
        KITDishCtrl__CreateCard(__this_00,(__this->fields).dishs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18096378a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishTakeTable$$OnTake @ 1809637c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITDishTakeTable__OnTake(KITDishTakeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fbf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fbf = '\x01';
  }
  iVar1 = (__this->fields).super.TakeState;
  if (iVar1 != 0) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar2->fields).WorkState != iVar1) {
      return false;
    }
  }
  (__this->fields).super.isEnable = false;
  return (__this->fields).isFull;
}


// ==== KITDishTakeTable$$OnPlace @ 180963860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITDishTakeTable__OnPlace(KITDishTakeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5000 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5000 = '\x01';
  }
  iVar1 = (__this->fields).super.PlaceState;
  if (iVar1 == 0) {
    return true;
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar2->fields).WorkState == iVar1;
}


// ==== KITDishTakeTable.<Next>d__8$$MoveNext @ 180963900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITDishTakeTable_<Next>d__8__MoveNext(KITDishTakeTable__Next_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  KITDishTakeTable_o *pKVar2;
  FrameWork_GameManager_o *pFVar3;
  Il2CppObject *pIVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c503c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff3c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503c = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (pKVar2 == (KITDishTakeTable_o *)0x0) goto LAB_180963a0a;
      (*(pKVar2->klass->vtable)._5_Init.methodPtr)(pKVar2,(pKVar2->klass->vtable)._5_Init.method);
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pKVar2 != (KITDishTakeTable_o *)0x0) {
    (pKVar2->fields).super.isEnable = true;
    (pKVar2->fields).isFull = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar3->fields).testVersion == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = DAT_182365f50;
      }
      pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar4[1].klass = uVar5;
      (__this->fields).__2__current = pIVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_180963a0a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishTakeTable.<Next>d__8$$System.Collections.IEnumerator.Reset @ 180963a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishTakeTable_<Next>d__8__System_Collections_IEnumerator_Reset
               (KITDishTakeTable__Next_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4fb2 == '\0') {
    FUN_18011c880(0x9fe8);
    DAT_1826c4fb2 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITDishTakeTable_<Next>d__8_System_Collections_IEnumerator_Reset__);
}


