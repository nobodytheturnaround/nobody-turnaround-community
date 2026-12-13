// ==== BaseController$$Awake @ 1806d2710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseController__Awake(BaseController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c420e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420e = '\x01';
  }
  if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) && ((iTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(iTween_TypeInfo);
  }
  iTween_TypeInfo->static_fields->dimensionMode = 0;
  return;
}


// ==== BaseController$$OnApplicationPause @ 1806d27b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseController__OnApplicationPause(BaseController_o *__this,bool pause,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb738 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb73c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b2 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_On_Application_Pause_26d9138,0);
  return;
}


// ==== BaseController$$SavePrefs @ 1806d2840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
BaseController__SavePrefs(BaseController_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4209 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb740 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4209 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(BaseController_<SavePrefs>d__7_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  return pSVar1;
}


// ==== BaseController.<SavePrefs>d__7$$MoveNext @ 1806d28c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseController_<SavePrefs>d__7__MoveNext
               (BaseController__SavePrefs_d__7_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4212 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5039c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4212 = '\x01';
  }
  if ((uint)(__this->fields).__1__state < 2) {
    (__this->fields).__1__state = -1;
    pIVar1 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar1[1].klass = 0x40a00000;
    (__this->fields).__2__current = pIVar1;
    (__this->fields).__1__state = 1;
    return true;
  }
  return false;
}


// ==== BaseController.<SavePrefs>d__7$$System.Collections.IEnumerator.Reset @ 1806d2960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseController_<SavePrefs>d__7__System_Collections_IEnumerator_Reset
               (BaseController__SavePrefs_d__7_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4203 == '\0') {
    FUN_18011c880(0xa074);
    DAT_1826c4203 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_BaseController_<SavePrefs>d__7_System_Collections_IEnumerator_Reset__);
}


