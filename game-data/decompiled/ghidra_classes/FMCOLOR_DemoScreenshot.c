// ==== FMCOLOR_DemoScreenshot$$SaveScreenshot @ 1808d0bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMCOLOR_DemoScreenshot__SaveScreenshot(FMCOLOR_DemoScreenshot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  char cVar2;
  UnityEngine_SceneManagement_Scene_o UVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  int32_t local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d23 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x232dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d23 = '\x01';
  }
  if (DAT_1826cdb68 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdb68 = pcVar4;
  }
  uVar5 = (*DAT_1826cdb68)();
  if (DAT_1826c9f76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c9f76 = '\x01';
  }
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  System_IO_Path__Validate(uVar5,0);
  cVar2 = System_IO_Directory__IsRootDirectory(uVar5,0);
  if (cVar2 == '\0') {
    if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar6 = System_IO_Path__GetDirectoryName(uVar5,0);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x10) == 0) {
        lVar6 = System_IO_Directory__InsecureGetCurrentDirectory(0);
      }
      plVar7 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(plVar7,lVar6,0,0);
      if (plVar7 != (longlong *)0x0) {
        uVar5 = (**(code **)(*plVar7 + 0x160))(plVar7,*(undefined8 *)(*plVar7 + 0x168));
        lVar6 = System_String__Concat(uVar5,STR__Screenshots__2700570,0);
        cVar2 = System_IO_Directory__Exists(lVar6,0);
        if (cVar2 == '\0') {
          System_IO_Directory__CreateDirectory(lVar6,0);
        }
        plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        if (plVar7 != (longlong *)0x0) {
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((int)plVar7[3] == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          plVar7[4] = lVar6;
          if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UVar3 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
          if (DAT_1826caf50 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826caf50 = pcVar4;
          }
          lVar6 = (*DAT_1826caf50)(UVar3.fields.m_Handle);
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (*(uint *)(plVar7 + 3) < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          plVar7[5] = lVar6;
          local_res18[0] = (__this->fields).order;
          lVar6 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar6 != 0) &&
             (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (*(uint *)(plVar7 + 3) < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          plVar7[6] = lVar6;
          if ((STR__png_2700b28 != 0) &&
             (lVar6 = FUN_18011e180(STR__png_2700b28,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0))
          {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (*(uint *)(plVar7 + 3) < 4) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          plVar7[7] = STR__png_2700b28;
          uVar5 = System_String__Concat(plVar7,0);
          if (DAT_1826d4ff8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.ScreenCapture::CaptureScreenshot(System.String,System.Int32,UnityEngine.ScreenCapture/StereoScreenCaptureMode)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.ScreenCapture::CaptureScreenshot(System.String,System.Int32,UnityEngine.ScreenCapture/StereoScreenCaptureMode)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d4ff8 = pcVar4;
          }
          (*DAT_1826d4ff8)(uVar5,1,1);
          piVar1 = &(__this->fields).order;
          *piVar1 = *piVar1 + 1;
          UnityEngine_MonoBehaviour__print(uVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


