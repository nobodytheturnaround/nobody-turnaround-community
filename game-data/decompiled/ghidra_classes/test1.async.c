// ==== test1.<OnGUI>d__6$$MoveNext -> FUN_181786ac0 @ 181786ac0

void FUN_181786ac0(undefined4 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826cf448 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffdc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf448 = '\x01';
  }
  uVar3 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                    (Method_System_Array_Empty<GUILayoutOption>__);
  uVar4 = STR_ceshi_2729810;
  if (DAT_1826d09bc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24f8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d09bc = '\x01';
  }
  if ((((UnityEngine_GUIContent_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_GUIContent_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = UnityEngine_GUIContent__Temp(uVar4,0);
  if ((((UnityEngine_GUI_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_GUI_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar5 = UnityEngine_GUI__get_skin(0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar1 = UnityEngine_GUILayout__DoButton(uVar4,*(undefined8 *)(lVar5 + 0x28),uVar3,0);
  if (cVar1 != '\0') {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar2 = UnityEngine_Mathf__CeilToInt();
    local_res10 = CONCAT44(local_res10._4_4_,(float)iVar2);
    uVar4 = FUN_18011de60(float_TypeInfo,&local_res10);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar4,0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


