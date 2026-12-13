// ==== ShowFps$$Awake @ 181d65220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowFps__Awake(ShowFps_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58fd = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).mText = pUVar1;
  return;
}


// ==== ShowFps$$Start @ 181d652a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowFps__Start(ShowFps_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826cb630 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb630 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb630)();
  (__this->fields).m_LastUpdateShowTime = fVar3;
  return;
}


// ==== ShowFps$$Update @ 181d65300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowFps__Update(ShowFps_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58bc = '\x01';
  }
  piVar1 = &(__this->fields).m_FrameUpdate;
  *piVar1 = *piVar1 + 1;
  if (DAT_1826cb630 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb630 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb630)();
  if ((__this->fields).m_UpdateShowDeltaTime <= fVar6 - (__this->fields).m_LastUpdateShowTime) {
    iVar2 = (__this->fields).m_FrameUpdate;
    if (DAT_1826cb630 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb630 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb630)();
    (__this->fields).m_FPS = (float)iVar2 / (fVar6 - (__this->fields).m_LastUpdateShowTime);
    (__this->fields).m_FrameUpdate = 0;
    if (DAT_1826cb630 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb630 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb630)();
    (__this->fields).m_LastUpdateShowTime = fVar6;
  }
  pUVar3 = (__this->fields).mText;
  local_res8[0] = (__this->fields).m_FPS;
  uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar5 = System_String__Concat(STR_FPS__26d89d8,uVar5,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d65468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar5,(pUVar3->klass->vtable)._75_set_text.method);
  return;
}


// ==== ShowFps$$.ctor @ 181d654c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowFps___ctor(ShowFps_o *__this,MethodInfo *method)

{
  (__this->fields).m_UpdateShowDeltaTime = 0.1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


