// ==== UpDownNumber$$Start @ 181cae950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpDownNumber__Start(UpDownNumber_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  System_String_o *value;
  undefined8 uVar4;
  int32_t aiStackX_10 [2];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar1 = (__this->fields).number;
  if (DAT_1826d55b2 == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555ec + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b2 = '\x01';
  }
  (__this->fields).number = iVar1;
  if ((__this->fields).hasLimit == false) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    iVar1 = (__this->fields).number;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    value = (System_String_o *)System_Number__FormatInt32(iVar1,0,uVar3,0);
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    aiStackX_10[0] = (__this->fields).number;
    uVar3 = FUN_18011de60(int_TypeInfo,aiStackX_10);
    aiStackX_10[0] = (__this->fields).max;
    uVar4 = FUN_18011de60(int_TypeInfo,aiStackX_10);
    value = (System_String_o *)System_String__Concat(uVar3,STR___2712dd8,uVar4,0);
  }
  CExtension__SetText(obj,value,(MethodInfo *)0x0);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onNumberChanged;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== UpDownNumber$$set_Number @ 181cae960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpDownNumber__set_Number(UpDownNumber_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  System_String_o *value_00;
  undefined8 uVar4;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b2 = '\x01';
  }
  (__this->fields).number = value;
  if ((__this->fields).hasLimit == false) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    iVar1 = (__this->fields).number;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    value_00 = (System_String_o *)System_Number__FormatInt32(iVar1,0,uVar3,0);
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    local_res10[0] = (__this->fields).number;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
    local_res10[0] = (__this->fields).max;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
    value_00 = (System_String_o *)System_String__Concat(uVar3,STR___2712dd8,uVar4,0);
  }
  CExtension__SetText(obj,value_00,(MethodInfo *)0x0);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onNumberChanged;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== UpDownNumber$$OnNumberChanged @ 181caeaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpDownNumber__OnNumberChanged(UpDownNumber_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  Sound_o *__this_00;
  int iVar3;
  
  if (DAT_1826d55ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ee = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  iVar1 = (__this->fields).max;
  if (iVar1 != 0) {
    iVar3 = (__this->fields).number;
    iVar2 = (__this->fields).min;
    if ((__this->fields).hasLimit == false) {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = iVar3 + value;
      if (iVar3 <= iVar2) {
        iVar3 = iVar2;
      }
    }
    else {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = iVar3 + value;
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
      else if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
    }
    UpDownNumber__set_Number(__this,iVar3,(MethodInfo *)0x0);
  }
  return;
}


// ==== UpDownNumber$$.ctor @ 181caec20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpDownNumber___ctor(UpDownNumber_o *__this,MethodInfo *method)

{
  (__this->fields).max = 1000;
  (__this->fields).min = 1;
  (__this->fields).number = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


