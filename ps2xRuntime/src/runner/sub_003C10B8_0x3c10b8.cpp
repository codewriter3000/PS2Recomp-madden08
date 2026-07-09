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

// Function: sub_003C10B8
// Address: 0x3c10b8 - 0x3c1290
void sub_003C10B8_0x3c10b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C10B8_0x3c10b8");
#endif

    switch (ctx->pc) {
        case 0x3c10b8u: goto label_3c10b8;
        case 0x3c10bcu: goto label_3c10bc;
        case 0x3c10c0u: goto label_3c10c0;
        case 0x3c10c4u: goto label_3c10c4;
        case 0x3c10c8u: goto label_3c10c8;
        case 0x3c10ccu: goto label_3c10cc;
        case 0x3c10d0u: goto label_3c10d0;
        case 0x3c10d4u: goto label_3c10d4;
        case 0x3c10d8u: goto label_3c10d8;
        case 0x3c10dcu: goto label_3c10dc;
        case 0x3c10e0u: goto label_3c10e0;
        case 0x3c10e4u: goto label_3c10e4;
        case 0x3c10e8u: goto label_3c10e8;
        case 0x3c10ecu: goto label_3c10ec;
        case 0x3c10f0u: goto label_3c10f0;
        case 0x3c10f4u: goto label_3c10f4;
        case 0x3c10f8u: goto label_3c10f8;
        case 0x3c10fcu: goto label_3c10fc;
        case 0x3c1100u: goto label_3c1100;
        case 0x3c1104u: goto label_3c1104;
        case 0x3c1108u: goto label_3c1108;
        case 0x3c110cu: goto label_3c110c;
        case 0x3c1110u: goto label_3c1110;
        case 0x3c1114u: goto label_3c1114;
        case 0x3c1118u: goto label_3c1118;
        case 0x3c111cu: goto label_3c111c;
        case 0x3c1120u: goto label_3c1120;
        case 0x3c1124u: goto label_3c1124;
        case 0x3c1128u: goto label_3c1128;
        case 0x3c112cu: goto label_3c112c;
        case 0x3c1130u: goto label_3c1130;
        case 0x3c1134u: goto label_3c1134;
        case 0x3c1138u: goto label_3c1138;
        case 0x3c113cu: goto label_3c113c;
        case 0x3c1140u: goto label_3c1140;
        case 0x3c1144u: goto label_3c1144;
        case 0x3c1148u: goto label_3c1148;
        case 0x3c114cu: goto label_3c114c;
        case 0x3c1150u: goto label_3c1150;
        case 0x3c1154u: goto label_3c1154;
        case 0x3c1158u: goto label_3c1158;
        case 0x3c115cu: goto label_3c115c;
        case 0x3c1160u: goto label_3c1160;
        case 0x3c1164u: goto label_3c1164;
        case 0x3c1168u: goto label_3c1168;
        case 0x3c116cu: goto label_3c116c;
        case 0x3c1170u: goto label_3c1170;
        case 0x3c1174u: goto label_3c1174;
        case 0x3c1178u: goto label_3c1178;
        case 0x3c117cu: goto label_3c117c;
        case 0x3c1180u: goto label_3c1180;
        case 0x3c1184u: goto label_3c1184;
        case 0x3c1188u: goto label_3c1188;
        case 0x3c118cu: goto label_3c118c;
        case 0x3c1190u: goto label_3c1190;
        case 0x3c1194u: goto label_3c1194;
        case 0x3c1198u: goto label_3c1198;
        case 0x3c119cu: goto label_3c119c;
        case 0x3c11a0u: goto label_3c11a0;
        case 0x3c11a4u: goto label_3c11a4;
        case 0x3c11a8u: goto label_3c11a8;
        case 0x3c11acu: goto label_3c11ac;
        case 0x3c11b0u: goto label_3c11b0;
        case 0x3c11b4u: goto label_3c11b4;
        case 0x3c11b8u: goto label_3c11b8;
        case 0x3c11bcu: goto label_3c11bc;
        case 0x3c11c0u: goto label_3c11c0;
        case 0x3c11c4u: goto label_3c11c4;
        case 0x3c11c8u: goto label_3c11c8;
        case 0x3c11ccu: goto label_3c11cc;
        case 0x3c11d0u: goto label_3c11d0;
        case 0x3c11d4u: goto label_3c11d4;
        case 0x3c11d8u: goto label_3c11d8;
        case 0x3c11dcu: goto label_3c11dc;
        case 0x3c11e0u: goto label_3c11e0;
        case 0x3c11e4u: goto label_3c11e4;
        case 0x3c11e8u: goto label_3c11e8;
        case 0x3c11ecu: goto label_3c11ec;
        case 0x3c11f0u: goto label_3c11f0;
        case 0x3c11f4u: goto label_3c11f4;
        case 0x3c11f8u: goto label_3c11f8;
        case 0x3c11fcu: goto label_3c11fc;
        case 0x3c1200u: goto label_3c1200;
        case 0x3c1204u: goto label_3c1204;
        case 0x3c1208u: goto label_3c1208;
        case 0x3c120cu: goto label_3c120c;
        case 0x3c1210u: goto label_3c1210;
        case 0x3c1214u: goto label_3c1214;
        case 0x3c1218u: goto label_3c1218;
        case 0x3c121cu: goto label_3c121c;
        case 0x3c1220u: goto label_3c1220;
        case 0x3c1224u: goto label_3c1224;
        case 0x3c1228u: goto label_3c1228;
        case 0x3c122cu: goto label_3c122c;
        case 0x3c1230u: goto label_3c1230;
        case 0x3c1234u: goto label_3c1234;
        case 0x3c1238u: goto label_3c1238;
        case 0x3c123cu: goto label_3c123c;
        case 0x3c1240u: goto label_3c1240;
        case 0x3c1244u: goto label_3c1244;
        case 0x3c1248u: goto label_3c1248;
        case 0x3c124cu: goto label_3c124c;
        case 0x3c1250u: goto label_3c1250;
        case 0x3c1254u: goto label_3c1254;
        case 0x3c1258u: goto label_3c1258;
        case 0x3c125cu: goto label_3c125c;
        case 0x3c1260u: goto label_3c1260;
        case 0x3c1264u: goto label_3c1264;
        case 0x3c1268u: goto label_3c1268;
        case 0x3c126cu: goto label_3c126c;
        case 0x3c1270u: goto label_3c1270;
        case 0x3c1274u: goto label_3c1274;
        case 0x3c1278u: goto label_3c1278;
        case 0x3c127cu: goto label_3c127c;
        case 0x3c1280u: goto label_3c1280;
        case 0x3c1284u: goto label_3c1284;
        case 0x3c1288u: goto label_3c1288;
        case 0x3c128cu: goto label_3c128c;
        default: break;
    }

    ctx->pc = 0x3c10b8u;

label_3c10b8:
    // 0x3c10b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c10b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c10bc:
    // 0x3c10bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c10bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c10c0:
    // 0x3c10c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c10c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c10c4:
    // 0x3c10c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c10c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c10c8:
    // 0x3c10c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c10c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c10cc:
    // 0x3c10cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3c10ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c10d0:
    // 0x3c10d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c10d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c10d4:
    // 0x3c10d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c10d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c10d8:
    // 0x3c10d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c10d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c10dc:
    // 0x3c10dc: 0xc0efb9e  jal         func_3BEE78
label_3c10e0:
    if (ctx->pc == 0x3C10E0u) {
        ctx->pc = 0x3C10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C10DCu;
        // 0x3c10e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C10E4u;
        goto label_3c10e4;
    }
    ctx->pc = 0x3C10DCu;
    SET_GPR_U32(ctx, 31, 0x3C10E4u);
    ctx->pc = 0x3C10E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C10DCu;
    // 0x3c10e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3C10DCu, 0x3C10E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C10E4u;
label_3c10e4:
    // 0x3c10e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c10e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c10e8:
    // 0x3c10e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c10e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c10ec:
    // 0x3c10ec: 0x24632760  addiu       $v1, $v1, 0x2760
    ctx->pc = 0x3c10ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10080));
label_3c10f0:
    // 0x3c10f0: 0x24422790  addiu       $v0, $v0, 0x2790
    ctx->pc = 0x3c10f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10128));
label_3c10f4:
    // 0x3c10f4: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3c10f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3c10f8:
    // 0x3c10f8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c10f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3c10fc:
    // 0x3c10fc: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
label_3c1100:
    if (ctx->pc == 0x3C1100u) {
        ctx->pc = 0x3C1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C10FCu;
        // 0x3c1100: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1104u;
        goto label_3c1104;
    }
    ctx->pc = 0x3C10FCu;
    {
        const bool branch_taken_0x3c10fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C10FCu;
        // 0x3c1100: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c10fc) {
            ctx->pc = 0x3C1154u;
            goto label_3c1154;
        }
    }
    ctx->pc = 0x3C1104u;
label_3c1104:
    // 0x3c1104: 0xc115ad6  jal         func_456B58
label_3c1108:
    if (ctx->pc == 0x3C1108u) {
        ctx->pc = 0x3C110Cu;
        goto label_3c110c;
    }
    ctx->pc = 0x3C1104u;
    SET_GPR_U32(ctx, 31, 0x3C110Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C1104u, 0x3C110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C110Cu;
label_3c110c:
    // 0x3c110c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c110cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c1110:
    // 0x3c1110: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c1110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c1114:
    // 0x3c1114: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c1114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c1118:
    // 0x3c1118: 0xa0f809  jalr        $a1
label_3c111c:
    if (ctx->pc == 0x3C111Cu) {
        ctx->pc = 0x3C111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1118u;
        // 0x3c111c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1120u;
        goto label_3c1120;
    }
    ctx->pc = 0x3C1118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C1120u);
        ctx->pc = 0x3C111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1118u;
        // 0x3c111c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1118u, 0x3C1120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1120u;
label_3c1120:
    // 0x3c1120: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c1120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c1124:
    // 0x3c1124: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c1124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c1128:
    // 0x3c1128: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c1128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c112c:
    // 0x3c112c: 0xa0f809  jalr        $a1
label_3c1130:
    if (ctx->pc == 0x3C1130u) {
        ctx->pc = 0x3C1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C112Cu;
        // 0x3c1130: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1134u;
        goto label_3c1134;
    }
    ctx->pc = 0x3C112Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C1134u);
        ctx->pc = 0x3C1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C112Cu;
        // 0x3c1130: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C112Cu, 0x3C1134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1134u;
label_3c1134:
    // 0x3c1134: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3c1138:
    if (ctx->pc == 0x3C1138u) {
        ctx->pc = 0x3C1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1134u;
        // 0x3c1138: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C113Cu;
        goto label_3c113c;
    }
    ctx->pc = 0x3C1134u;
    {
        const bool branch_taken_0x3c1134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1134u;
        // 0x3c1138: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1134) {
            ctx->pc = 0x3C1158u;
            goto label_3c1158;
        }
    }
    ctx->pc = 0x3C113Cu;
label_3c113c:
    // 0x3c113c: 0x2402044c  addiu       $v0, $zero, 0x44C
    ctx->pc = 0x3c113cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
label_3c1140:
    // 0x3c1140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c1140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c1144:
    // 0x3c1144: 0xc0efb34  jal         func_3BECD0
label_3c1148:
    if (ctx->pc == 0x3C1148u) {
        ctx->pc = 0x3C1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1144u;
        // 0x3c1148: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C114Cu;
        goto label_3c114c;
    }
    ctx->pc = 0x3C1144u;
    SET_GPR_U32(ctx, 31, 0x3C114Cu);
    ctx->pc = 0x3C1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1144u;
    // 0x3c1148: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3C1144u, 0x3C114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C114Cu;
label_3c114c:
    // 0x3c114c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3c1150:
    if (ctx->pc == 0x3C1150u) {
        ctx->pc = 0x3C1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C114Cu;
        // 0x3c1150: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1154u;
        goto label_3c1154;
    }
    ctx->pc = 0x3C114Cu;
    {
        const bool branch_taken_0x3c114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C114Cu;
        // 0x3c1150: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c114c) {
            ctx->pc = 0x3C11B8u;
            goto label_3c11b8;
        }
    }
    ctx->pc = 0x3C1154u;
label_3c1154:
    // 0x3c1154: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3c1154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c1158:
    // 0x3c1158: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x3c1158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
label_3c115c:
    // 0x3c115c: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x3c115cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
label_3c1160:
    // 0x3c1160: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3c1160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1164:
    // 0x3c1164: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x3c1164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_3c1168:
    // 0x3c1168: 0xc0f5920  jal         func_3D6480
label_3c116c:
    if (ctx->pc == 0x3C116Cu) {
        ctx->pc = 0x3C116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1168u;
        // 0x3c116c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1170u;
        goto label_3c1170;
    }
    ctx->pc = 0x3C1168u;
    SET_GPR_U32(ctx, 31, 0x3C1170u);
    ctx->pc = 0x3C116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1168u;
    // 0x3c116c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3C1168u, 0x3C1170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1170u;
label_3c1170:
    // 0x3c1170: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c1170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c1174:
    // 0x3c1174: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1178:
    // 0x3c1178: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c117c:
    // 0x3c117c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c117cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1180:
    // 0x3c1180: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1184:
    // 0x3c1184: 0x40f809  jalr        $v0
label_3c1188:
    if (ctx->pc == 0x3C1188u) {
        ctx->pc = 0x3C1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1184u;
        // 0x3c1188: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C118Cu;
        goto label_3c118c;
    }
    ctx->pc = 0x3C1184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C118Cu);
        ctx->pc = 0x3C1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1184u;
        // 0x3c1188: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1184u, 0x3C118Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C118Cu;
label_3c118c:
    // 0x3c118c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c118cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c1190:
    // 0x3c1190: 0x8c500010  lw          $s0, 0x10($v0)
    ctx->pc = 0x3c1190u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1194:
    // 0x3c1194: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1198:
    // 0x3c1198: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c119c:
    // 0x3c119c: 0x40f809  jalr        $v0
label_3c11a0:
    if (ctx->pc == 0x3C11A0u) {
        ctx->pc = 0x3C11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C119Cu;
        // 0x3c11a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C11A4u;
        goto label_3c11a4;
    }
    ctx->pc = 0x3C119Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C11A4u);
        ctx->pc = 0x3C11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C119Cu;
        // 0x3c11a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C119Cu, 0x3C11A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C11A4u;
label_3c11a4:
    // 0x3c11a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c11a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c11a8:
    // 0x3c11a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c11a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c11ac:
    // 0x3c11ac: 0xc0ff65c  jal         func_3FD970
label_3c11b0:
    if (ctx->pc == 0x3C11B0u) {
        ctx->pc = 0x3C11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11ACu;
        // 0x3c11b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C11B4u;
        goto label_3c11b4;
    }
    ctx->pc = 0x3C11ACu;
    SET_GPR_U32(ctx, 31, 0x3C11B4u);
    ctx->pc = 0x3C11B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C11ACu;
    // 0x3c11b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD970u, 0x3C11ACu, 0x3C11B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C11B4u;
label_3c11b4:
    // 0x3c11b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c11b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c11b8:
    // 0x3c11b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c11b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c11bc:
    // 0x3c11bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c11bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c11c0:
    // 0x3c11c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c11c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c11c4:
    // 0x3c11c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c11c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c11c8:
    // 0x3c11c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c11c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c11cc:
    // 0x3c11cc: 0x3e00008  jr          $ra
label_3c11d0:
    if (ctx->pc == 0x3C11D0u) {
        ctx->pc = 0x3C11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11CCu;
        // 0x3c11d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C11D4u;
        goto label_3c11d4;
    }
    ctx->pc = 0x3C11CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C11D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11CCu;
        // 0x3c11d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C11CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C11D4u;
label_3c11d4:
    // 0x3c11d4: 0x0  nop
    ctx->pc = 0x3c11d4u;
    // NOP
label_3c11d8:
    // 0x3c11d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c11d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c11dc:
    // 0x3c11dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c11e0:
    // 0x3c11e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c11e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c11e4:
    // 0x3c11e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c11e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c11e8:
    // 0x3c11e8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3c11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c11ec:
    // 0x3c11ec: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_3c11f0:
    if (ctx->pc == 0x3C11F0u) {
        ctx->pc = 0x3C11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11ECu;
        // 0x3c11f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C11F4u;
        goto label_3c11f4;
    }
    ctx->pc = 0x3C11ECu;
    {
        const bool branch_taken_0x3c11ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c11ec) {
            ctx->pc = 0x3C11F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C11ECu;
            // 0x3c11f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C124Cu;
            goto label_3c124c;
        }
    }
    ctx->pc = 0x3C11F4u;
label_3c11f4:
    // 0x3c11f4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c11f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c11f8:
    // 0x3c11f8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c11fc:
    if (ctx->pc == 0x3C11FCu) {
        ctx->pc = 0x3C11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11F8u;
        // 0x3c11fc: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1200u;
        goto label_3c1200;
    }
    ctx->pc = 0x3C11F8u;
    {
        const bool branch_taken_0x3c11f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c11f8) {
            ctx->pc = 0x3C11FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C11F8u;
            // 0x3c11fc: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1228u;
            goto label_3c1228;
        }
    }
    ctx->pc = 0x3C1200u;
label_3c1200:
    // 0x3c1200: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c1200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1204:
    // 0x3c1204: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1208:
    // 0x3c1208: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c120c:
    // 0x3c120c: 0x60f809  jalr        $v1
label_3c1210:
    if (ctx->pc == 0x3C1210u) {
        ctx->pc = 0x3C1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C120Cu;
        // 0x3c1210: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1214u;
        goto label_3c1214;
    }
    ctx->pc = 0x3C120Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1214u);
        ctx->pc = 0x3C1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C120Cu;
        // 0x3c1210: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C120Cu, 0x3C1214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1214u;
label_3c1214:
    // 0x3c1214: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1218:
    // 0x3c1218: 0xc115d5a  jal         func_457568
label_3c121c:
    if (ctx->pc == 0x3C121Cu) {
        ctx->pc = 0x3C121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1218u;
        // 0x3c121c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1220u;
        goto label_3c1220;
    }
    ctx->pc = 0x3C1218u;
    SET_GPR_U32(ctx, 31, 0x3C1220u);
    ctx->pc = 0x3C121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1218u;
    // 0x3c121c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1218u, 0x3C1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1220u;
label_3c1220:
    // 0x3c1220: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1224:
    // 0x3c1224: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3c1224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c1228:
    // 0x3c1228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c122c:
    // 0x3c122c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3c122cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3c1230:
    // 0x3c1230: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c1230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c1234:
    // 0x3c1234: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1238:
    // 0x3c1238: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c123c:
    // 0x3c123c: 0x60f809  jalr        $v1
label_3c1240:
    if (ctx->pc == 0x3C1240u) {
        ctx->pc = 0x3C1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C123Cu;
        // 0x3c1240: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1244u;
        goto label_3c1244;
    }
    ctx->pc = 0x3C123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1244u);
        ctx->pc = 0x3C1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C123Cu;
        // 0x3c1240: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C123Cu, 0x3C1244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1244u;
label_3c1244:
    // 0x3c1244: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3c1244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3c1248:
    // 0x3c1248: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c124c:
    // 0x3c124c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1250:
    // 0x3c1250: 0x3e00008  jr          $ra
label_3c1254:
    if (ctx->pc == 0x3C1254u) {
        ctx->pc = 0x3C1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1250u;
        // 0x3c1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1258u;
        goto label_3c1258;
    }
    ctx->pc = 0x3C1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1250u;
        // 0x3c1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1258u;
label_3c1258:
    // 0x3c1258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c125c:
    // 0x3c125c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c125cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1260:
    // 0x3c1260: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x3c1260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c1264:
    // 0x3c1264: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_3c1268:
    if (ctx->pc == 0x3C1268u) {
        ctx->pc = 0x3C1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1264u;
        // 0x3c1268: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C126Cu;
        goto label_3c126c;
    }
    ctx->pc = 0x3C1264u;
    {
        const bool branch_taken_0x3c1264 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1264u;
        // 0x3c1268: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1264) {
            ctx->pc = 0x3C1280u;
            goto label_3c1280;
        }
    }
    ctx->pc = 0x3C126Cu;
label_3c126c:
    // 0x3c126c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c1270:
    // 0x3c1270: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1274:
    // 0x3c1274: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1278:
    // 0x3c1278: 0x60f809  jalr        $v1
label_3c127c:
    if (ctx->pc == 0x3C127Cu) {
        ctx->pc = 0x3C127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1278u;
        // 0x3c127c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1280u;
        goto label_3c1280;
    }
    ctx->pc = 0x3C1278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1280u);
        ctx->pc = 0x3C127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1278u;
        // 0x3c127c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1278u, 0x3C1280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1280u;
label_3c1280:
    // 0x3c1280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1284:
    // 0x3c1284: 0x3e00008  jr          $ra
label_3c1288:
    if (ctx->pc == 0x3C1288u) {
        ctx->pc = 0x3C1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1284u;
        // 0x3c1288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C128Cu;
        goto label_3c128c;
    }
    ctx->pc = 0x3C1284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1284u;
        // 0x3c1288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C128Cu;
label_3c128c:
    // 0x3c128c: 0x0  nop
    ctx->pc = 0x3c128cu;
    // NOP
}
