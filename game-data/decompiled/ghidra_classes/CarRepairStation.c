// ==== CarRepairStation$$get_IsWorking @ 180538b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairStation__get_IsWorking(CarRepairStation_o *__this,MethodInfo *method)

{
  return (__this->fields).car != (CarRepairCar_o *)0x0;
}


// ==== CarRepairStation$$.ctor @ 180538b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairStation___ctor(CarRepairStation_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3765 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3765 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._sys = (pFVar2->fields).carRepirSystem;
  (__this->fields).equipId = -1;
  (__this->fields).totalTime = 0.0;
  (__this->fields).curTime = 0.0;
  (__this->fields).car = (CarRepairCar_o *)0x0;
  return;
}


// ==== CarRepairStation$$BeginRepair @ 180538c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairStation__BeginRepair
               (CarRepairStation_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  CarRepairCar_o *pCVar1;
  CarRepirSystem_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Il2CppObject *message;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3776 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3776 = '\x01';
  }
  pCVar1 = (__this->fields).car;
  if (pCVar1 == (CarRepairCar_o *)0x0) {
    (__this->fields).car = car;
    __this_00 = (__this->fields)._sys;
    if (__this_00 != (CarRepirSystem_o *)0x0) {
      CarRepirSystem__UpdateStationUi(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    local_res8[0] = (pCVar1->fields).index;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
    if (car != (CarRepairCar_o *)0x0) {
      local_res8[0] = (car->fields).index;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar2 = STR_BeginRepair__0____1__270c5b8;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,uVar3,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      message = (Il2CppObject *)System_String__FormatHelper(0,uVar2,&local_28,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairStation$$EndRepair @ 180538d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairStation__EndRepair(CarRepairStation_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  CarRepairCar_o *pCVar1;
  CarRepirSystem_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Il2CppObject *message;
  int local_res8 [2];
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
  
  if (DAT_1826c3753 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3753 = '\x01';
  }
  pCVar1 = (__this->fields).car;
  if (pCVar1 == (CarRepairCar_o *)0x0) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    message = STR_this_car____null_270c718;
LAB_180538efc:
    Log__Error(message,(MethodInfo *)0x0);
    return;
  }
  if (car != (CarRepairCar_o *)0x0) {
    local_res8[0] = (pCVar1->fields).index;
    if (local_res8[0] != (car->fields).index) {
      uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
      local_res8[0] = (car->fields).index;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar2 = STR_EndRepair__0____1__270c868;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,uVar3,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      message = (Il2CppObject *)System_String__FormatHelper(0,uVar2,&local_28,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      goto LAB_180538efc;
    }
    (__this->fields).car = (CarRepairCar_o *)0x0;
    __this_00 = (__this->fields)._sys;
    if (__this_00 != (CarRepirSystem_o *)0x0) {
      CarRepirSystem__UpdateStationUi(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairStation$$Reset @ 180538f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairStation__Reset(CarRepairStation_o *__this,MethodInfo *method)

{
  (__this->fields).equipId = -1;
  (__this->fields).totalTime = 0.0;
  (__this->fields).curTime = 0.0;
  (__this->fields).car = (CarRepairCar_o *)0x0;
  return;
}


