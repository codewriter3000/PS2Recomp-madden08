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

// Function: FUN_001f1140
// Address: 0x1f1140 - 0x1f12b0
void FUN_001f1140_0x1f1140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f1140_0x1f1140");
#endif

    switch (ctx->pc) {
        case 0x1f1208u: goto label_1f1208;
        case 0x1f1218u: goto label_1f1218;
        case 0x1f1254u: goto label_1f1254;
        case 0x1f1278u: goto label_1f1278;
        default: break;
    }

    ctx->pc = 0x1f1140u;

    // 0x1f1140: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x1f1140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x1f1144: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1f1144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1f1148: 0x34634343  ori         $v1, $v1, 0x4343
    ctx->pc = 0x1f1148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17219);
    // 0x1f114c: 0x3c025353  lui         $v0, 0x5353
    ctx->pc = 0x1f114cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
    // 0x1f1150: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f1150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1f1154: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1f1154u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
    // 0x1f1158: 0x3c084c41  lui         $t0, 0x4C41
    ctx->pc = 0x1f1158u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19521 << 16));
    // 0x1f115c: 0x3c094e4c  lui         $t1, 0x4E4C
    ctx->pc = 0x1f115cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20044 << 16));
    // 0x1f1160: 0x3c0a4552  lui         $t2, 0x4552
    ctx->pc = 0x1f1160u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17746 << 16));
    // 0x1f1164: 0x3c0b5349  lui         $t3, 0x5349
    ctx->pc = 0x1f1164u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21321 << 16));
    // 0x1f1168: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f1168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
    // 0x1f116c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f116cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f1170: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1f1170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1f1174: 0x34e74f43  ori         $a3, $a3, 0x4F43
    ctx->pc = 0x1f1174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20291);
    // 0x1f1178: 0x35085343  ori         $t0, $t0, 0x5343
    ctx->pc = 0x1f1178u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21315);
    // 0x1f117c: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1f117cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
    // 0x1f1180: 0x354a4146  ori         $t2, $t2, 0x4146
    ctx->pc = 0x1f1180u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16710);
    // 0x1f1184: 0x356b5350  ori         $t3, $t3, 0x5350
    ctx->pc = 0x1f1184u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21328);
    // 0x1f1188: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1f1188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1f118c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1f118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1f1190: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1f1190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1f1194: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1f1194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f1198: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1f1198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1f119c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1f119cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1f11a0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1f11a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1f11a4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1f11a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f11a8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1f11a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1f11ac: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1f11acu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1f11b0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1f11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1f11b4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1f11b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1f11b8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1f11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x1f11bc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1f11bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x1f11c0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f11c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f11c4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1f11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1f11c8: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f11c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1f11cc: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1f11ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1f11d0: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1f11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x1f11d4: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x1f11d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x1f11d8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1f11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x1f11dc: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x1f11dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x1f11e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f11e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1f11e4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f11e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1f11e8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1f11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1f11ec: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1f11f0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1f11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1f11f4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1f11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1f11f8: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x1f11f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x1f11fc: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x1f11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x1f1200: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1f1200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1f1204: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f1204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1f1208:
    // 0x1f1208: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f120c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f120cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1210: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x1F1210u;
    SET_GPR_U32(ctx, 31, 0x1F1218u);
    ctx->pc = 0x1F1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1210u;
    // 0x1f1214: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x1F1210u, 0x1F1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1218u;
label_1f1218:
    // 0x1f1218: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x1f1218u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f121c: 0x8fb20010  lw          $s2, 0x10($sp)
    ctx->pc = 0x1f121cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1220: 0x8fb40020  lw          $s4, 0x20($sp)
    ctx->pc = 0x1f1220u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1224: 0x8fb50030  lw          $s5, 0x30($sp)
    ctx->pc = 0x1f1224u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f1228: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x1f1228u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f122c: 0x8fb30050  lw          $s3, 0x50($sp)
    ctx->pc = 0x1f122cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f1230: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F1230u;
    {
        const bool branch_taken_0x1f1230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1230u;
        // 0x1f1234: 0x8fb00060  lw          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1230) {
            ctx->pc = 0x1F1280u;
            goto label_1f1280;
        }
    }
    ctx->pc = 0x1F1238u;
    // 0x1f1238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f123c: 0x27c5f7c8  addiu       $a1, $fp, -0x838
    ctx->pc = 0x1f123cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965192));
    // 0x1f1240: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f1240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1244: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f1244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1248: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f1248u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f124c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F124Cu;
    SET_GPR_U32(ctx, 31, 0x1F1254u);
    ctx->pc = 0x1F1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F124Cu;
    // 0x1f1250: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F124Cu, 0x1F1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1254u;
label_1f1254:
    // 0x1f1254: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1254u;
    {
        const bool branch_taken_0x1f1254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1254u;
        // 0x1f1258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1254) {
            ctx->pc = 0x1F1280u;
            goto label_1f1280;
        }
    }
    ctx->pc = 0x1F125Cu;
    // 0x1f125c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1260: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1f1260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1264: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1f1264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1268: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1f1268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f126c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1f126cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1270: 0xc07c36a  jal         func_1F0DA8
    ctx->pc = 0x1F1270u;
    SET_GPR_U32(ctx, 31, 0x1F1278u);
    ctx->pc = 0x1F1274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1270u;
    // 0x1f1274: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0DA8u, 0x1F1270u, 0x1F1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1278u;
label_1f1278:
    // 0x1f1278: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F1278u;
    {
        const bool branch_taken_0x1f1278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1278u;
        // 0x1f127c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1278) {
            ctx->pc = 0x1F1208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f1208;
        }
    }
    ctx->pc = 0x1F1280u;
label_1f1280:
    // 0x1f1280: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1f1280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1f1284: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1f1284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f1288: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1f1288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f128c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1f128cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f1290: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1f1290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f1294: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1f1294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f1298: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1f1298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f129c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1f129cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f12a0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1f12a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f12a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f12a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f12a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F12A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12A8u;
        // 0x1f12ac: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F12A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F12B0u;
}
