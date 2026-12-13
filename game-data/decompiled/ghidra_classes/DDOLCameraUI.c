// ==== DDOLCameraUI$$OnEnable @ 18061fa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DDOLCameraUI__OnEnable(DDOLCameraUI_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d79 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d79 = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_DDOLCameraUI_OnLevelFinishedLoading__;
  (value->fields).super.super.method_ptr = *Method_DDOLCameraUI_OnLevelFinishedLoading__;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== DDOLCameraUI$$OnDisable @ 18061fac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DDOLCameraUI__OnDisable(DDOLCameraUI_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1491c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d8b = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          FUN_18011e230(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  piVar1 = Method_DDOLCameraUI_OnLevelFinishedLoading__;
  (value->fields).super.super.method_ptr = *Method_DDOLCameraUI_OnLevelFinishedLoading__;
  (value->fields).super.super.method = (intptr_t)piVar1;
  (value->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}


// ==== DDOLCameraUI$$SetCamera @ 18061fb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DDOLCameraUI__SetCamera(DDOLCameraUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1492c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d8d = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar2;
  }
  uVar3 = (*DAT_1826cdb48)();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3d40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018061fc5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d40)(lVar1,uVar3);
  return;
}


