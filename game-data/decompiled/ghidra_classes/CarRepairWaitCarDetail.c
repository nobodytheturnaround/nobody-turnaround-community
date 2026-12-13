// ==== CarRepairWaitCarDetail$$Awake @ 18049da90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairWaitCarDetail__Awake(CarRepairWaitCarDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c355e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf290 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._sys = (pFVar2->fields).carRepirSystem;
  return;
}


// ==== CarRepairWaitCarDetail$$Show @ 18049db30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairWaitCarDetail__Show
               (CarRepairWaitCarDetail_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  CarRepairStation_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c34db == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf298 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf29c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34db = '\x01';
  }
  (__this->fields)._car = car;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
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
    if (car != (CarRepairCar_o *)0x0) {
      bVar1 = (car->fields).isCanRepair;
      (__this->fields)._canRepair = bVar1;
      pUVar3 = (__this->fields).title;
      uVar7 = STR_____271c228;
      if (bVar1 == false) {
        uVar7 = STR______271abe8;
      }
      uVar7 = System_String__Concat((car->fields).carNum,STR_____26dae88,uVar7,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar7,(pUVar3->klass->vtable)._75_set_text.method);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(__this);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_bg_State_271ba00,0);
          if (lVar6 != 0) {
            plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
            local_res8[0] = (car->fields)._state;
            plVar9 = (longlong *)FUN_18011de60(CarRepairCarState_TypeInfo,local_res8);
            if (plVar9 != (longlong *)0x0) {
              uVar10 = (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168));
              uVar7 = STR____271b7b8;
              pCVar4 = (car->fields).curStation;
              if (pCVar4 == (CarRepairStation_o *)0x0) {
                uVar11 = STR_null_27068a0;
              }
              else {
                iVar2 = (pCVar4->fields).index;
                uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar11 = System_Number__FormatInt32(iVar2,0,uVar11,0);
              }
              uVar7 = System_String__Concat(uVar10,uVar7,uVar11,0);
              if (plVar8 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018049dd6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar7,*(undefined8 *)(*plVar8 + 0x5e8));
                return;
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


// ==== CarRepairWaitCarDetail$$Refuse @ 18049ddd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairWaitCarDetail__Refuse(CarRepairWaitCarDetail_o *__this,MethodInfo *method)

{
  CarRepairCar_o *__this_00;
  
  __this_00 = (__this->fields)._car;
  if (__this_00 == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CarRepairCar__set_State(__this_00,2,(MethodInfo *)0x0);
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairWaitCarDetail$$Ok @ 18049de10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairWaitCarDetail__Ok(CarRepairWaitCarDetail_o *__this,MethodInfo *method)

{
  CarRepairCar_o *__this_00;
  
  if ((__this->fields)._canRepair != false) {
    __this_00 = (__this->fields)._car;
    if (__this_00 == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this_00->fields)._state == 0) {
      CarRepairCar__Confirm(__this_00,(MethodInfo *)0x0);
      Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== CarRepairWaitCarDetail$$MoveToEmpty @ 18049de60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairWaitCarDetail__MoveToEmpty(CarRepairWaitCarDetail_o *__this,MethodInfo *method)

{
  CarRepairCar_o *__this_00;
  
  __this_00 = (__this->fields)._car;
  if (__this_00 == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((__this_00->fields).curStation == (CarRepairStation_o *)0x0) ||
     ((__this_00->fields)._state != 3)) {
    return;
  }
  CarRepairCar__set_State(__this_00,0xb,(MethodInfo *)0x0);
  return;
}


