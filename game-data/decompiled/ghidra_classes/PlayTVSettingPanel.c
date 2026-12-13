// ==== PlayTVSettingPanel$$HidePanel @ 1803724d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayTVSettingPanel__HidePanel(PlayTVSettingPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2da1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38df0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da1 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xe5,(MethodInfo *)0x0);
  return;
}


// ==== PlayTVSettingPanel$$ShowPanel @ 180372580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayTVSettingPanel__ShowPanel
               (PlayTVSettingPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  System_Object_array *objs_00;
  
  if (DAT_1826c2da5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da5 = '\x01';
  }
  objs_00 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs_00,(MethodInfo *)0x0);
  return;
}


