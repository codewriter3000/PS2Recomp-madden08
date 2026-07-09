#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_002e10d0
// Address: 0x2e10d0 - 0x2e12c0
void FUN_002e10d0_0x2e10d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e10d0_0x2e10d0");
#endif

    switch (ctx->pc) {
        case 0x2e10d0u: goto label_2e10d0;
        case 0x2e10d4u: goto label_2e10d4;
        case 0x2e10d8u: goto label_2e10d8;
        case 0x2e10dcu: goto label_2e10dc;
        case 0x2e10e0u: goto label_2e10e0;
        case 0x2e10e4u: goto label_2e10e4;
        case 0x2e10e8u: goto label_2e10e8;
        case 0x2e10ecu: goto label_2e10ec;
        case 0x2e10f0u: goto label_2e10f0;
        case 0x2e10f4u: goto label_2e10f4;
        case 0x2e10f8u: goto label_2e10f8;
        case 0x2e10fcu: goto label_2e10fc;
        case 0x2e1100u: goto label_2e1100;
        case 0x2e1104u: goto label_2e1104;
        case 0x2e1108u: goto label_2e1108;
        case 0x2e110cu: goto label_2e110c;
        case 0x2e1110u: goto label_2e1110;
        case 0x2e1114u: goto label_2e1114;
        case 0x2e1118u: goto label_2e1118;
        case 0x2e111cu: goto label_2e111c;
        case 0x2e1120u: goto label_2e1120;
        case 0x2e1124u: goto label_2e1124;
        case 0x2e1128u: goto label_2e1128;
        case 0x2e112cu: goto label_2e112c;
        case 0x2e1130u: goto label_2e1130;
        case 0x2e1134u: goto label_2e1134;
        case 0x2e1138u: goto label_2e1138;
        case 0x2e113cu: goto label_2e113c;
        case 0x2e1140u: goto label_2e1140;
        case 0x2e1144u: goto label_2e1144;
        case 0x2e1148u: goto label_2e1148;
        case 0x2e114cu: goto label_2e114c;
        case 0x2e1150u: goto label_2e1150;
        case 0x2e1154u: goto label_2e1154;
        case 0x2e1158u: goto label_2e1158;
        case 0x2e115cu: goto label_2e115c;
        case 0x2e1160u: goto label_2e1160;
        case 0x2e1164u: goto label_2e1164;
        case 0x2e1168u: goto label_2e1168;
        case 0x2e116cu: goto label_2e116c;
        case 0x2e1170u: goto label_2e1170;
        case 0x2e1174u: goto label_2e1174;
        case 0x2e1178u: goto label_2e1178;
        case 0x2e117cu: goto label_2e117c;
        case 0x2e1180u: goto label_2e1180;
        case 0x2e1184u: goto label_2e1184;
        case 0x2e1188u: goto label_2e1188;
        case 0x2e118cu: goto label_2e118c;
        case 0x2e1190u: goto label_2e1190;
        case 0x2e1194u: goto label_2e1194;
        case 0x2e1198u: goto label_2e1198;
        case 0x2e119cu: goto label_2e119c;
        case 0x2e11a0u: goto label_2e11a0;
        case 0x2e11a4u: goto label_2e11a4;
        case 0x2e11a8u: goto label_2e11a8;
        case 0x2e11acu: goto label_2e11ac;
        case 0x2e11b0u: goto label_2e11b0;
        case 0x2e11b4u: goto label_2e11b4;
        case 0x2e11b8u: goto label_2e11b8;
        case 0x2e11bcu: goto label_2e11bc;
        case 0x2e11c0u: goto label_2e11c0;
        case 0x2e11c4u: goto label_2e11c4;
        case 0x2e11c8u: goto label_2e11c8;
        case 0x2e11ccu: goto label_2e11cc;
        case 0x2e11d0u: goto label_2e11d0;
        case 0x2e11d4u: goto label_2e11d4;
        case 0x2e11d8u: goto label_2e11d8;
        case 0x2e11dcu: goto label_2e11dc;
        case 0x2e11e0u: goto label_2e11e0;
        case 0x2e11e4u: goto label_2e11e4;
        case 0x2e11e8u: goto label_2e11e8;
        case 0x2e11ecu: goto label_2e11ec;
        case 0x2e11f0u: goto label_2e11f0;
        case 0x2e11f4u: goto label_2e11f4;
        case 0x2e11f8u: goto label_2e11f8;
        case 0x2e11fcu: goto label_2e11fc;
        case 0x2e1200u: goto label_2e1200;
        case 0x2e1204u: goto label_2e1204;
        case 0x2e1208u: goto label_2e1208;
        case 0x2e120cu: goto label_2e120c;
        case 0x2e1210u: goto label_2e1210;
        case 0x2e1214u: goto label_2e1214;
        case 0x2e1218u: goto label_2e1218;
        case 0x2e121cu: goto label_2e121c;
        case 0x2e1220u: goto label_2e1220;
        case 0x2e1224u: goto label_2e1224;
        case 0x2e1228u: goto label_2e1228;
        case 0x2e122cu: goto label_2e122c;
        case 0x2e1230u: goto label_2e1230;
        case 0x2e1234u: goto label_2e1234;
        case 0x2e1238u: goto label_2e1238;
        case 0x2e123cu: goto label_2e123c;
        case 0x2e1240u: goto label_2e1240;
        case 0x2e1244u: goto label_2e1244;
        case 0x2e1248u: goto label_2e1248;
        case 0x2e124cu: goto label_2e124c;
        case 0x2e1250u: goto label_2e1250;
        case 0x2e1254u: goto label_2e1254;
        case 0x2e1258u: goto label_2e1258;
        case 0x2e125cu: goto label_2e125c;
        case 0x2e1260u: goto label_2e1260;
        case 0x2e1264u: goto label_2e1264;
        case 0x2e1268u: goto label_2e1268;
        case 0x2e126cu: goto label_2e126c;
        case 0x2e1270u: goto label_2e1270;
        case 0x2e1274u: goto label_2e1274;
        case 0x2e1278u: goto label_2e1278;
        case 0x2e127cu: goto label_2e127c;
        case 0x2e1280u: goto label_2e1280;
        case 0x2e1284u: goto label_2e1284;
        case 0x2e1288u: goto label_2e1288;
        case 0x2e128cu: goto label_2e128c;
        case 0x2e1290u: goto label_2e1290;
        case 0x2e1294u: goto label_2e1294;
        case 0x2e1298u: goto label_2e1298;
        case 0x2e129cu: goto label_2e129c;
        case 0x2e12a0u: goto label_2e12a0;
        case 0x2e12a4u: goto label_2e12a4;
        case 0x2e12a8u: goto label_2e12a8;
        case 0x2e12acu: goto label_2e12ac;
        case 0x2e12b0u: goto label_2e12b0;
        case 0x2e12b4u: goto label_2e12b4;
        case 0x2e12b8u: goto label_2e12b8;
        case 0x2e12bcu: goto label_2e12bc;
        default: break;
    }

    ctx->pc = 0x2e10d0u;

label_2e10d0:
    // 0x2e10d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e10d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e10d4:
    // 0x2e10d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e10d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e10d8:
    // 0x2e10d8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e10d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e10dc:
    // 0x2e10dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e10dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e10e0:
    // 0x2e10e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e10e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e10e4:
    // 0x2e10e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e10e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e10e8:
    // 0x2e10e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e10e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e10ec:
    // 0x2e10ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e10ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e10f0:
    // 0x2e10f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e10f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e10f4:
    // 0x2e10f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e10f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e10f8:
    // 0x2e10f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e10f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e10fc:
    // 0x2e10fc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e10fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e1100:
    // 0x2e1100: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2e1100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1104:
    // 0x2e1104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1108:
    // 0x2e1108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e110c:
    // 0x2e110c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1110:
    // 0x2e1110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e1110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1114:
    // 0x2e1114: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1118:
    // 0x2e1118: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2e1118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e111c:
    // 0x2e111c: 0xc0b6fda  jal         func_2DBF68
label_2e1120:
    if (ctx->pc == 0x2E1120u) {
        ctx->pc = 0x2E1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E111Cu;
        // 0x2e1120: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1124u;
        goto label_2e1124;
    }
    ctx->pc = 0x2E111Cu;
    SET_GPR_U32(ctx, 31, 0x2E1124u);
    ctx->pc = 0x2E1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E111Cu;
    // 0x2e1120: 0x8c72fffc  lw          $s2, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E111Cu, 0x2E1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1124u;
label_2e1124:
    // 0x2e1124: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e1124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1128:
    // 0x2e1128: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_2e112c:
    if (ctx->pc == 0x2E112Cu) {
        ctx->pc = 0x2E112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1128u;
        // 0x2e112c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1130u;
        goto label_2e1130;
    }
    ctx->pc = 0x2E1128u;
    {
        const bool branch_taken_0x2e1128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1128u;
        // 0x2e112c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1128) {
            ctx->pc = 0x2E1210u;
            goto label_2e1210;
        }
    }
    ctx->pc = 0x2E1130u;
label_2e1130:
    // 0x2e1130: 0xc0c5b7a  jal         func_316DE8
label_2e1134:
    if (ctx->pc == 0x2E1134u) {
        ctx->pc = 0x2E1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1130u;
        // 0x2e1134: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1138u;
        goto label_2e1138;
    }
    ctx->pc = 0x2E1130u;
    SET_GPR_U32(ctx, 31, 0x2E1138u);
    ctx->pc = 0x2E1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1130u;
    // 0x2e1134: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1130u, 0x2E1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1138u;
label_2e1138:
    // 0x2e1138: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e113c:
    // 0x2e113c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e113cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1140:
    // 0x2e1140: 0x24631660  addiu       $v1, $v1, 0x1660
    ctx->pc = 0x2e1140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5728));
label_2e1144:
    // 0x2e1144: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x2e1144u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
label_2e1148:
    // 0x2e1148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e114c:
    // 0x2e114c: 0x25294408  addiu       $t1, $t1, 0x4408
    ctx->pc = 0x2e114cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17416));
label_2e1150:
    // 0x2e1150: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2e1150u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1154:
    // 0x2e1154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1158:
    // 0x2e1158: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e1158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e115c:
    // 0x2e115c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e115cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1160:
    // 0x2e1160: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e1160u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2e1164:
    // 0x2e1164: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e1164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1168:
    // 0x2e1168: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x2e1168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_2e116c:
    // 0x2e116c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2e116cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1170:
    // 0x2e1170: 0xc0b6e8c  jal         func_2DBA30
label_2e1174:
    if (ctx->pc == 0x2E1174u) {
        ctx->pc = 0x2E1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1170u;
        // 0x2e1174: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1178u;
        goto label_2e1178;
    }
    ctx->pc = 0x2E1170u;
    SET_GPR_U32(ctx, 31, 0x2E1178u);
    ctx->pc = 0x2E1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1170u;
    // 0x2e1174: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E1170u, 0x2E1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1178u;
label_2e1178:
    // 0x2e1178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e1178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e117c:
    // 0x2e117c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e117cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1180:
    // 0x2e1180: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e1184:
    // 0x2e1184: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_2e1188:
    if (ctx->pc == 0x2E1188u) {
        ctx->pc = 0x2E1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1184u;
        // 0x2e1188: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E118Cu;
        goto label_2e118c;
    }
    ctx->pc = 0x2E1184u;
    {
        const bool branch_taken_0x2e1184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1184) {
            ctx->pc = 0x2E1188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1184u;
            // 0x2e1188: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E11DCu;
            goto label_2e11dc;
        }
    }
    ctx->pc = 0x2E118Cu;
label_2e118c:
    // 0x2e118c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e118cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1190:
    // 0x2e1190: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1194:
    // 0x2e1194: 0x0  nop
    ctx->pc = 0x2e1194u;
    // NOP
label_2e1198:
    // 0x2e1198: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e119c:
    // 0x2e119c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e119cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e11a0:
    // 0x2e11a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e11a4:
    // 0x2e11a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e11a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e11a8:
    // 0x2e11a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e11a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e11ac:
    // 0x2e11ac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e11acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e11b0:
    // 0x2e11b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e11b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e11b4:
    // 0x2e11b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e11b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e11b8:
    // 0x2e11b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e11b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e11bc:
    // 0x2e11bc: 0xa0f809  jalr        $a1
label_2e11c0:
    if (ctx->pc == 0x2E11C0u) {
        ctx->pc = 0x2E11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11BCu;
        // 0x2e11c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E11C4u;
        goto label_2e11c4;
    }
    ctx->pc = 0x2E11BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E11C4u);
        ctx->pc = 0x2E11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11BCu;
        // 0x2e11c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E11BCu, 0x2E11C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E11C4u;
label_2e11c4:
    // 0x2e11c4: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e11c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e11c8:
    // 0x2e11c8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e11cc:
    if (ctx->pc == 0x2E11CCu) {
        ctx->pc = 0x2E11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11C8u;
        // 0x2e11cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E11D0u;
        goto label_2e11d0;
    }
    ctx->pc = 0x2E11C8u;
    {
        const bool branch_taken_0x2e11c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E11C8u;
        // 0x2e11cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e11c8) {
            ctx->pc = 0x2E1198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1198;
        }
    }
    ctx->pc = 0x2E11D0u;
label_2e11d0:
    // 0x2e11d0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e11d4:
    // 0x2e11d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e11d8:
    // 0x2e11d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e11d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e11dc:
    // 0x2e11dc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e11dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e11e0:
    // 0x2e11e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e11e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e11e4:
    // 0x2e11e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e11e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e11e8:
    // 0x2e11e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e11e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e11ec:
    // 0x2e11ec: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e11f0:
    // 0x2e11f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e11f4:
    // 0x2e11f4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e11f8:
    // 0x2e11f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e11f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e11fc:
    // 0x2e11fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e11fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1200:
    // 0x2e1200: 0x60f809  jalr        $v1
label_2e1204:
    if (ctx->pc == 0x2E1204u) {
        ctx->pc = 0x2E1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1200u;
        // 0x2e1204: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1208u;
        goto label_2e1208;
    }
    ctx->pc = 0x2E1200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1208u);
        ctx->pc = 0x2E1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1200u;
        // 0x2e1204: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1200u, 0x2E1208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1208u;
label_2e1208:
    // 0x2e1208: 0x10000027  b           . + 4 + (0x27 << 2)
label_2e120c:
    if (ctx->pc == 0x2E120Cu) {
        ctx->pc = 0x2E120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1208u;
        // 0x2e120c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1210u;
        goto label_2e1210;
    }
    ctx->pc = 0x2E1208u;
    {
        const bool branch_taken_0x2e1208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1208u;
        // 0x2e120c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1208) {
            ctx->pc = 0x2E12A8u;
            goto label_2e12a8;
        }
    }
    ctx->pc = 0x2E1210u;
label_2e1210:
    // 0x2e1210: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1214:
    // 0x2e1214: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e1214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e1218:
    // 0x2e1218: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e121c:
    // 0x2e121c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e1220:
    if (ctx->pc == 0x2E1220u) {
        ctx->pc = 0x2E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E121Cu;
        // 0x2e1220: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1224u;
        goto label_2e1224;
    }
    ctx->pc = 0x2E121Cu;
    {
        const bool branch_taken_0x2e121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E121Cu;
        // 0x2e1220: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e121c) {
            ctx->pc = 0x2E1270u;
            goto label_2e1270;
        }
    }
    ctx->pc = 0x2E1224u;
label_2e1224:
    // 0x2e1224: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e1224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1228:
    // 0x2e1228: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e122c:
    // 0x2e122c: 0x0  nop
    ctx->pc = 0x2e122cu;
    // NOP
label_2e1230:
    // 0x2e1230: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1234:
    // 0x2e1234: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e1234u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e1238:
    // 0x2e1238: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e123c:
    // 0x2e123c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e123cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e1240:
    // 0x2e1240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1244:
    // 0x2e1244: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1248:
    // 0x2e1248: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e124c:
    // 0x2e124c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e124cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1250:
    // 0x2e1250: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1254:
    // 0x2e1254: 0xa0f809  jalr        $a1
label_2e1258:
    if (ctx->pc == 0x2E1258u) {
        ctx->pc = 0x2E1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1254u;
        // 0x2e1258: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E125Cu;
        goto label_2e125c;
    }
    ctx->pc = 0x2E1254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E125Cu);
        ctx->pc = 0x2E1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1254u;
        // 0x2e1258: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1254u, 0x2E125Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E125Cu;
label_2e125c:
    // 0x2e125c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e125cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e1260:
    // 0x2e1260: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e1264:
    if (ctx->pc == 0x2E1264u) {
        ctx->pc = 0x2E1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1260u;
        // 0x2e1264: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1268u;
        goto label_2e1268;
    }
    ctx->pc = 0x2E1260u;
    {
        const bool branch_taken_0x2e1260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1260u;
        // 0x2e1264: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1260) {
            ctx->pc = 0x2E1230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1230;
        }
    }
    ctx->pc = 0x2E1268u;
label_2e1268:
    // 0x2e1268: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e1268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e126c:
    // 0x2e126c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e126cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e1270:
    // 0x2e1270: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e1270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1274:
    // 0x2e1274: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1278:
    // 0x2e1278: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2e1278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2e127c:
    // 0x2e127c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e127cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1280:
    // 0x2e1280: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1284:
    // 0x2e1284: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1288:
    // 0x2e1288: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e128c:
    // 0x2e128c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e128cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1290:
    // 0x2e1290: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1294:
    // 0x2e1294: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1298:
    // 0x2e1298: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e129c:
    // 0x2e129c: 0x60f809  jalr        $v1
label_2e12a0:
    if (ctx->pc == 0x2E12A0u) {
        ctx->pc = 0x2E12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E129Cu;
        // 0x2e12a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E12A4u;
        goto label_2e12a4;
    }
    ctx->pc = 0x2E129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E12A4u);
        ctx->pc = 0x2E12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E129Cu;
        // 0x2e12a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E129Cu, 0x2E12A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E12A4u;
label_2e12a4:
    // 0x2e12a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e12a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e12a8:
    // 0x2e12a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e12a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e12ac:
    // 0x2e12ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e12acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e12b0:
    // 0x2e12b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e12b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e12b4:
    // 0x2e12b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e12b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e12b8:
    // 0x2e12b8: 0x3e00008  jr          $ra
label_2e12bc:
    if (ctx->pc == 0x2E12BCu) {
        ctx->pc = 0x2E12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12B8u;
        // 0x2e12bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E12C0u;
        goto label_fallthrough_0x2e12b8;
    }
    ctx->pc = 0x2E12B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E12B8u;
        // 0x2e12bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E12B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e12b8:
    ctx->pc = 0x2E12C0u;
}
