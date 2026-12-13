// ==== TimerText$$Start @ 1804142a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText__Start(TimerText_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  TimerText__UpdateText(__this,(MethodInfo *)0x0);
  if (((__this->fields).runOnStart != false) && ((__this->fields).isRunning == false)) {
    (__this->fields).isRunning = true;
    if (DAT_1826c3112 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3112 = '\x01';
    }
    lVar1 = FUN_18011e230(TimerText_<UpdateClockText>d__10_TypeInfo);
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(TimerText_o **)(lVar1 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  }
  return;
}


// ==== TimerText$$Run @ 180414350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText__Run(TimerText_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).isRunning == false) {
    (__this->fields).isRunning = true;
    if (DAT_1826c3112 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3112 = '\x01';
    }
    lVar1 = FUN_18011e230(TimerText_<UpdateClockText>d__10_TypeInfo);
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(TimerText_o **)(lVar1 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  }
  return;
}


// ==== TimerText$$UpdateClockText @ 1804143f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
TimerText__UpdateClockText(TimerText_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3112 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3112 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(TimerText_<UpdateClockText>d__10_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== TimerText$$SetTime @ 180414480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText__SetTime(TimerText_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 0;
  if (-1 < value) {
    iVar1 = value;
  }
  (__this->fields).timeValue = iVar1;
  TimerText__UpdateText(__this,(MethodInfo *)0x0);
  return;
}


// ==== TimerText$$AddTime @ 1804144a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText__AddTime(TimerText_o *__this,int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).timeValue;
  *piVar1 = *piVar1 + value;
  TimerText__UpdateText(__this,(MethodInfo *)0x0);
  return;
}


// ==== TimerText$$UpdateText @ 1804144b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText__UpdateText(TimerText_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  System_String_o *value;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c30a3 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bffc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a3 = '\x01';
  }
  iVar1 = (__this->fields).timeValue;
  if ((((System_TimeSpan_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_TimeSpan_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_TimeSpan__FromSeconds((double)iVar1,0);
  if (((__this->fields).showHour == false) || ((__this->fields).showMinute == false)) {
    lVar7 = lVar2 / 600000000;
    lVar8 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
    local_res8[0] = (int)lVar7 + ((int)(lVar8 >> 5) - (int)(lVar8 >> 0x3f)) * -0x3c;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar2 = lVar2 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar2),8);
    lVar7 = (lVar2 >> 0x17) - (lVar2 >> 0x3f);
    lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
    local_res8[0] = (int)lVar7 + ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) * -0x3c;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar6 = STR__0_D1___1_D2__2732f50;
  }
  else {
    local_res8[0] = (int)(lVar2 / 36000000000) + (int)((lVar2 / 36000000000) / 0x18) * -0x18;
    if ((__this->fields).showSecond != false) {
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      lVar7 = lVar2 / 600000000;
      lVar8 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
      local_res8[0] = (int)lVar7 + ((int)(lVar8 >> 5) - (int)(lVar8 >> 0x3f)) * -0x3c;
      uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
      lVar2 = lVar2 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar2),8);
      lVar7 = (lVar2 >> 0x17) - (lVar2 >> 0x3f);
      lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
      local_res8[0] = (int)lVar7 + ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) * -0x3c;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      value = (System_String_o *)
              System_String__Format(STR__0_D2___1_D2___2_D2__2732830,uVar6,uVar3,uVar4,0);
      goto LAB_1804147e8;
    }
    uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar2 = lVar2 / 600000000;
    lVar7 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar2),8) + lVar2;
    local_res8[0] = (int)lVar2 + ((int)(lVar7 >> 5) - (int)(lVar7 >> 0x3f)) * -0x3c;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar6 = STR__0_D2___1_D2__27360e8;
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694f60(&local_68,uVar3,uVar4);
  local_48 = local_68;
  uStack_40 = uStack_60;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  value = (System_String_o *)System_String__FormatHelper(0,uVar6,&local_48,0);
LAB_1804147e8:
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  CExtension__SetText(obj,value,(MethodInfo *)0x0);
  return;
}


// ==== TimerText$$.ctor @ 180414870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText___ctor(TimerText_o *__this,MethodInfo *method)

{
  (__this->fields).countUp = true;
  (__this->fields).showMinute = true;
  (__this->fields).showSecond = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TimerText.<UpdateClockText>d__10$$MoveNext @ 180414890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimerText_<UpdateClockText>d__10__MoveNext
               (TimerText__UpdateClockText_d__10_o *__this,MethodInfo *method)

{
  int iVar1;
  TimerText_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3064 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3064 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (TimerText_o *)0x0) {
LAB_180414998:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (TimerText_o *)0x0) goto LAB_180414998;
    iVar1 = (__this_00->fields).timeValue;
    if ((__this_00->fields).countUp == false) {
      if (iVar1 == 0) {
        __this_01 = (FrameWork_TimerCallback_o *)(__this_00->fields).onCountDownComplete;
        if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
        }
        (__this_00->fields).isRunning = false;
        goto LAB_180414950;
      }
      iVar2 = iVar1 + -1;
    }
    else {
      iVar2 = iVar1 + 1;
    }
    (__this_00->fields).timeValue = iVar2;
  }
LAB_180414950:
  if ((__this_00->fields).isRunning == false) {
    return false;
  }
  TimerText__UpdateText(__this_00,(MethodInfo *)0x0);
  pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)&pIVar3[1].klass = 0x3f800000;
  (__this->fields).__2__current = pIVar3;
  (__this->fields).__1__state = 1;
  return true;
}


// ==== TimerText.<UpdateClockText>d__10$$System.Collections.IEnumerator.Reset @ 1804149a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerText_<UpdateClockText>d__10__System_Collections_IEnumerator_Reset
               (TimerText__UpdateClockText_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c30a2 == '\0') {
    FUN_18011c880(0xa727);
    DAT_1826c30a2 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_TimerText_<UpdateClockText>d__10_System_Collections_IEnumerator_Reset__
               );
}


