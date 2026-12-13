// ==== ClockText$$ShowClockText @ 1806c0c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText__ShowClockText(ClockText_o *__this,MethodInfo *method)

{
  int32_t time;
  System_String_o *action;
  bool bVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4151 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11594 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4151 = '\x01';
  }
  action = (__this->fields).action;
  time = (__this->fields).duration;
  bVar1 = (__this->fields).availableFirstTime;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = CUtils__IsActionAvailable(action,time,bVar1,(MethodInfo *)0x0);
  if (bVar1) {
    ClockText__ClockComplete(__this,(MethodInfo *)0x0);
  }
  else {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    dVar3 = CUtils__GetCurrentTime((MethodInfo *)0x0);
    dVar4 = CUtils__GetActionTime((__this->fields).action,(MethodInfo *)0x0);
    (__this->fields).remainingTime = (__this->fields).duration - (int)(dVar3 - dVar4);
    if (DAT_1826c4165 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11598 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1159c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4165 = '\x01';
    }
    lVar2 = FUN_18011e230(ClockText_<UpdateClockText>d__8_TypeInfo);
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(ClockText_o **)(lVar2 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar2,0);
  }
  return;
}


// ==== ClockText$$UpdateTimeClockText @ 1806c0e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText__UpdateTimeClockText(ClockText_o *__this,MethodInfo *method)

{
  int32_t time;
  System_String_o *action;
  bool bVar1;
  double dVar2;
  double dVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4102 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4102 = '\x01';
  }
  action = (__this->fields).action;
  time = (__this->fields).duration;
  bVar1 = (__this->fields).availableFirstTime;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = CUtils__IsActionAvailable(action,time,bVar1,(MethodInfo *)0x0);
  if (!bVar1) {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    dVar2 = CUtils__GetCurrentTime((MethodInfo *)0x0);
    dVar3 = CUtils__GetActionTime((__this->fields).action,(MethodInfo *)0x0);
    (__this->fields).remainingTime = (__this->fields).duration - (int)(dVar2 - dVar3);
    ClockText__UpdateText(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== ClockText$$UpdateClockText @ 1806c0f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ClockText__UpdateClockText(ClockText_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4165 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1159c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4165 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ClockText_<UpdateClockText>d__8_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== ClockText$$UpdateText @ 1806c0fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText__UpdateText(ClockText_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  System_String_o *value;
  code *pcVar6;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  int local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c40c3 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c3 = '\x01';
  }
  iVar1 = (__this->fields).remainingTime;
  if ((((System_TimeSpan_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_TimeSpan_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_TimeSpan__FromSeconds((double)iVar1,0);
  local_res8[0] = (int)(lVar2 / 36000000000) + (int)((lVar2 / 36000000000) / 0x18) * -0x18;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  lVar9 = lVar2 / 600000000;
  lVar8 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar9),8) + lVar9;
  local_res8[0] = (int)lVar9 + ((int)(lVar8 >> 5) - (int)(lVar8 >> 0x3f)) * -0x3c;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  lVar2 = lVar2 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar2),8);
  lVar9 = (lVar2 >> 0x17) - (lVar2 >> 0x3f);
  lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar9),8) + lVar9;
  local_res8[0] = (int)lVar9 + ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) * -0x3c;
  uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar7 = STR__0_D2___1_D2___2_D2__2732830;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181695030(&local_58,uVar3,uVar4,uVar5);
  local_38 = local_58;
  uStack_30 = uStack_50;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  value = (System_String_o *)System_String__FormatHelper(0,uVar7,&local_38,0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  CExtension__SetText(obj,value,(MethodInfo *)0x0);
  return;
}


// ==== ClockText$$ClockComplete @ 1806c1250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText__ClockComplete(ClockText_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar2;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  CExtension__SetText(obj,(__this->fields).contentWhenComplete,(MethodInfo *)0x0);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onClockComplete;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ClockText$$.ctor @ 1806c12d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText___ctor(ClockText_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4120 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x115b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4120 = '\x01';
  }
  (__this->fields).contentWhenComplete = STR__270fd88;
  (__this->fields).availableFirstTime = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ClockText.<UpdateClockText>d__8$$MoveNext @ 1806c1350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ClockText_<UpdateClockText>d__8__MoveNext
               (ClockText__UpdateClockText_d__8_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  ClockText_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40bd = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ClockText_o *)0x0) {
LAB_1806c1427:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (ClockText_o *)0x0) goto LAB_1806c1427;
    piVar1 = &(__this_00->fields).remainingTime;
    *piVar1 = *piVar1 + -1;
  }
  if ((__this_00->fields).remainingTime < 1) {
    ClockText__ClockComplete(__this_00,(MethodInfo *)0x0);
    return false;
  }
  ClockText__UpdateText(__this_00,(MethodInfo *)0x0);
  pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)&pIVar3[1].klass = 0x3f800000;
  (__this->fields).__2__current = pIVar3;
  (__this->fields).__1__state = 1;
  return true;
}


// ==== ClockText.<UpdateClockText>d__8$$System.Collections.IEnumerator.Reset @ 1806c1430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClockText_<UpdateClockText>d__8__System_Collections_IEnumerator_Reset
               (ClockText__UpdateClockText_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4163 == '\0') {
    FUN_18011c880(0xa729);
    DAT_1826c4163 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_ClockText_<UpdateClockText>d__8_System_Collections_IEnumerator_Reset__)
  ;
}


