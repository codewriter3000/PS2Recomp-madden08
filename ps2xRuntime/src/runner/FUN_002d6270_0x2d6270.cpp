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

// Function: FUN_002d6270
// Address: 0x2d6270 - 0x2d63f8
void FUN_002d6270_0x2d6270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d6270_0x2d6270");
#endif

    switch (ctx->pc) {
        case 0x2d6270u: goto label_2d6270;
        case 0x2d6274u: goto label_2d6274;
        case 0x2d6278u: goto label_2d6278;
        case 0x2d627cu: goto label_2d627c;
        case 0x2d6280u: goto label_2d6280;
        case 0x2d6284u: goto label_2d6284;
        case 0x2d6288u: goto label_2d6288;
        case 0x2d628cu: goto label_2d628c;
        case 0x2d6290u: goto label_2d6290;
        case 0x2d6294u: goto label_2d6294;
        case 0x2d6298u: goto label_2d6298;
        case 0x2d629cu: goto label_2d629c;
        case 0x2d62a0u: goto label_2d62a0;
        case 0x2d62a4u: goto label_2d62a4;
        case 0x2d62a8u: goto label_2d62a8;
        case 0x2d62acu: goto label_2d62ac;
        case 0x2d62b0u: goto label_2d62b0;
        case 0x2d62b4u: goto label_2d62b4;
        case 0x2d62b8u: goto label_2d62b8;
        case 0x2d62bcu: goto label_2d62bc;
        case 0x2d62c0u: goto label_2d62c0;
        case 0x2d62c4u: goto label_2d62c4;
        case 0x2d62c8u: goto label_2d62c8;
        case 0x2d62ccu: goto label_2d62cc;
        case 0x2d62d0u: goto label_2d62d0;
        case 0x2d62d4u: goto label_2d62d4;
        case 0x2d62d8u: goto label_2d62d8;
        case 0x2d62dcu: goto label_2d62dc;
        case 0x2d62e0u: goto label_2d62e0;
        case 0x2d62e4u: goto label_2d62e4;
        case 0x2d62e8u: goto label_2d62e8;
        case 0x2d62ecu: goto label_2d62ec;
        case 0x2d62f0u: goto label_2d62f0;
        case 0x2d62f4u: goto label_2d62f4;
        case 0x2d62f8u: goto label_2d62f8;
        case 0x2d62fcu: goto label_2d62fc;
        case 0x2d6300u: goto label_2d6300;
        case 0x2d6304u: goto label_2d6304;
        case 0x2d6308u: goto label_2d6308;
        case 0x2d630cu: goto label_2d630c;
        case 0x2d6310u: goto label_2d6310;
        case 0x2d6314u: goto label_2d6314;
        case 0x2d6318u: goto label_2d6318;
        case 0x2d631cu: goto label_2d631c;
        case 0x2d6320u: goto label_2d6320;
        case 0x2d6324u: goto label_2d6324;
        case 0x2d6328u: goto label_2d6328;
        case 0x2d632cu: goto label_2d632c;
        case 0x2d6330u: goto label_2d6330;
        case 0x2d6334u: goto label_2d6334;
        case 0x2d6338u: goto label_2d6338;
        case 0x2d633cu: goto label_2d633c;
        case 0x2d6340u: goto label_2d6340;
        case 0x2d6344u: goto label_2d6344;
        case 0x2d6348u: goto label_2d6348;
        case 0x2d634cu: goto label_2d634c;
        case 0x2d6350u: goto label_2d6350;
        case 0x2d6354u: goto label_2d6354;
        case 0x2d6358u: goto label_2d6358;
        case 0x2d635cu: goto label_2d635c;
        case 0x2d6360u: goto label_2d6360;
        case 0x2d6364u: goto label_2d6364;
        case 0x2d6368u: goto label_2d6368;
        case 0x2d636cu: goto label_2d636c;
        case 0x2d6370u: goto label_2d6370;
        case 0x2d6374u: goto label_2d6374;
        case 0x2d6378u: goto label_2d6378;
        case 0x2d637cu: goto label_2d637c;
        case 0x2d6380u: goto label_2d6380;
        case 0x2d6384u: goto label_2d6384;
        case 0x2d6388u: goto label_2d6388;
        case 0x2d638cu: goto label_2d638c;
        case 0x2d6390u: goto label_2d6390;
        case 0x2d6394u: goto label_2d6394;
        case 0x2d6398u: goto label_2d6398;
        case 0x2d639cu: goto label_2d639c;
        case 0x2d63a0u: goto label_2d63a0;
        case 0x2d63a4u: goto label_2d63a4;
        case 0x2d63a8u: goto label_2d63a8;
        case 0x2d63acu: goto label_2d63ac;
        case 0x2d63b0u: goto label_2d63b0;
        case 0x2d63b4u: goto label_2d63b4;
        case 0x2d63b8u: goto label_2d63b8;
        case 0x2d63bcu: goto label_2d63bc;
        case 0x2d63c0u: goto label_2d63c0;
        case 0x2d63c4u: goto label_2d63c4;
        case 0x2d63c8u: goto label_2d63c8;
        case 0x2d63ccu: goto label_2d63cc;
        case 0x2d63d0u: goto label_2d63d0;
        case 0x2d63d4u: goto label_2d63d4;
        case 0x2d63d8u: goto label_2d63d8;
        case 0x2d63dcu: goto label_2d63dc;
        case 0x2d63e0u: goto label_2d63e0;
        case 0x2d63e4u: goto label_2d63e4;
        case 0x2d63e8u: goto label_2d63e8;
        case 0x2d63ecu: goto label_2d63ec;
        case 0x2d63f0u: goto label_2d63f0;
        case 0x2d63f4u: goto label_2d63f4;
        default: break;
    }

    ctx->pc = 0x2d6270u;

label_2d6270:
    // 0x2d6270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d6270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2d6274:
    // 0x2d6274: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d6274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6278:
    // 0x2d6278: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2d6278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2d627c:
    // 0x2d627c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d627cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d6280:
    // 0x2d6280: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d6280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2d6284:
    // 0x2d6284: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x2d6284u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2d6288:
    // 0x2d6288: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d6288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2d628c:
    // 0x2d628c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d628cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d6290:
    // 0x2d6290: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d6290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2d6294:
    // 0x2d6294: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2d6294u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2d6298:
    // 0x2d6298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d6298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d629c:
    // 0x2d629c: 0xc0c28e6  jal         func_30A398
label_2d62a0:
    if (ctx->pc == 0x2D62A0u) {
        ctx->pc = 0x2D62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D629Cu;
        // 0x2d62a0: 0xae63005c  sw          $v1, 0x5C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62A4u;
        goto label_2d62a4;
    }
    ctx->pc = 0x2D629Cu;
    SET_GPR_U32(ctx, 31, 0x2D62A4u);
    ctx->pc = 0x2D62A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D629Cu;
    // 0x2d62a0: 0xae63005c  sw          $v1, 0x5C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A398u, 0x2D629Cu, 0x2D62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62A4u;
label_2d62a4:
    // 0x2d62a4: 0xc0bbb54  jal         func_2EED50
label_2d62a8:
    if (ctx->pc == 0x2D62A8u) {
        ctx->pc = 0x2D62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62A4u;
        // 0x2d62a8: 0x8e443128  lw          $a0, 0x3128($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62ACu;
        goto label_2d62ac;
    }
    ctx->pc = 0x2D62A4u;
    SET_GPR_U32(ctx, 31, 0x2D62ACu);
    ctx->pc = 0x2D62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D62A4u;
    // 0x2d62a8: 0x8e443128  lw          $a0, 0x3128($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED50u, 0x2D62A4u, 0x2D62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62ACu;
label_2d62ac:
    // 0x2d62ac: 0xc0b60a0  jal         func_2D8280
label_2d62b0:
    if (ctx->pc == 0x2D62B0u) {
        ctx->pc = 0x2D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62ACu;
        // 0x2d62b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62B4u;
        goto label_2d62b4;
    }
    ctx->pc = 0x2D62ACu;
    SET_GPR_U32(ctx, 31, 0x2D62B4u);
    ctx->pc = 0x2D62B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D62ACu;
    // 0x2d62b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8280u, 0x2D62ACu, 0x2D62B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62B4u;
label_2d62b4:
    // 0x2d62b4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d62b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d62b8:
    // 0x2d62b8: 0x8c443134  lw          $a0, 0x3134($v0)
    ctx->pc = 0x2d62b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
label_2d62bc:
    // 0x2d62bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2d62c0:
    if (ctx->pc == 0x2D62C0u) {
        ctx->pc = 0x2D62C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62BCu;
        // 0x2d62c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62C4u;
        goto label_2d62c4;
    }
    ctx->pc = 0x2D62BCu;
    {
        const bool branch_taken_0x2d62bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D62C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62BCu;
        // 0x2d62c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d62bc) {
            ctx->pc = 0x2D62D0u;
            goto label_2d62d0;
        }
    }
    ctx->pc = 0x2D62C4u;
label_2d62c4:
    // 0x2d62c4: 0xc0c9b88  jal         func_326E20
label_2d62c8:
    if (ctx->pc == 0x2D62C8u) {
        ctx->pc = 0x2D62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62C4u;
        // 0x2d62c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62CCu;
        goto label_2d62cc;
    }
    ctx->pc = 0x2D62C4u;
    SET_GPR_U32(ctx, 31, 0x2D62CCu);
    ctx->pc = 0x2D62C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D62C4u;
    // 0x2d62c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326E20u, 0x2D62C4u, 0x2D62CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62CCu;
label_2d62cc:
    // 0x2d62cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d62ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d62d0:
    // 0x2d62d0: 0x8c443130  lw          $a0, 0x3130($v0)
    ctx->pc = 0x2d62d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
label_2d62d4:
    // 0x2d62d4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2d62d8:
    if (ctx->pc == 0x2D62D8u) {
        ctx->pc = 0x2D62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62D4u;
        // 0x2d62d8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62DCu;
        goto label_2d62dc;
    }
    ctx->pc = 0x2D62D4u;
    {
        const bool branch_taken_0x2d62d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62D4u;
        // 0x2d62d8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d62d4) {
            ctx->pc = 0x2D62E8u;
            goto label_2d62e8;
        }
    }
    ctx->pc = 0x2D62DCu;
label_2d62dc:
    // 0x2d62dc: 0xc0c1d3c  jal         func_3074F0
label_2d62e0:
    if (ctx->pc == 0x2D62E0u) {
        ctx->pc = 0x2D62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62DCu;
        // 0x2d62e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62E4u;
        goto label_2d62e4;
    }
    ctx->pc = 0x2D62DCu;
    SET_GPR_U32(ctx, 31, 0x2D62E4u);
    ctx->pc = 0x2D62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D62DCu;
    // 0x2d62e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3074F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3074F0u, 0x2D62DCu, 0x2D62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62E4u;
label_2d62e4:
    // 0x2d62e4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d62e8:
    // 0x2d62e8: 0x8c443138  lw          $a0, 0x3138($v0)
    ctx->pc = 0x2d62e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12600)));
label_2d62ec:
    // 0x2d62ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2d62f0:
    if (ctx->pc == 0x2D62F0u) {
        ctx->pc = 0x2D62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62ECu;
        // 0x2d62f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62F4u;
        goto label_2d62f4;
    }
    ctx->pc = 0x2D62ECu;
    {
        const bool branch_taken_0x2d62ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d62ec) {
            ctx->pc = 0x2D62F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D62ECu;
            // 0x2d62f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6300u;
            goto label_2d6300;
        }
    }
    ctx->pc = 0x2D62F4u;
label_2d62f4:
    // 0x2d62f4: 0xc0c9bf0  jal         func_326FC0
label_2d62f8:
    if (ctx->pc == 0x2D62F8u) {
        ctx->pc = 0x2D62F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62F4u;
        // 0x2d62f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D62FCu;
        goto label_2d62fc;
    }
    ctx->pc = 0x2D62F4u;
    SET_GPR_U32(ctx, 31, 0x2D62FCu);
    ctx->pc = 0x2D62F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D62F4u;
    // 0x2d62f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326FC0u, 0x2D62F4u, 0x2D62FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D62FCu;
label_2d62fc:
    // 0x2d62fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d62fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6300:
    // 0x2d6300: 0xc0c64e6  jal         func_319398
label_2d6304:
    if (ctx->pc == 0x2D6304u) {
        ctx->pc = 0x2D6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6300u;
        // 0x2d6304: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6308u;
        goto label_2d6308;
    }
    ctx->pc = 0x2D6300u;
    SET_GPR_U32(ctx, 31, 0x2D6308u);
    ctx->pc = 0x2D6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6300u;
    // 0x2d6304: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319398u, 0x2D6300u, 0x2D6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6308u;
label_2d6308:
    // 0x2d6308: 0xc0b5906  jal         func_2D6418
label_2d630c:
    if (ctx->pc == 0x2D630Cu) {
        ctx->pc = 0x2D6310u;
        goto label_2d6310;
    }
    ctx->pc = 0x2D6308u;
    SET_GPR_U32(ctx, 31, 0x2D6310u);
    ctx->pc = 0x2D6418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6418u, 0x2D6308u, 0x2D6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6310u;
label_2d6310:
    // 0x2d6310: 0xc0c1756  jal         func_305D58
label_2d6314:
    if (ctx->pc == 0x2D6314u) {
        ctx->pc = 0x2D6318u;
        goto label_2d6318;
    }
    ctx->pc = 0x2D6310u;
    SET_GPR_U32(ctx, 31, 0x2D6318u);
    ctx->pc = 0x305D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305D58u, 0x2D6310u, 0x2D6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6318u;
label_2d6318:
    // 0x2d6318: 0xc0c6576  jal         func_3195D8
label_2d631c:
    if (ctx->pc == 0x2D631Cu) {
        ctx->pc = 0x2D6320u;
        goto label_2d6320;
    }
    ctx->pc = 0x2D6318u;
    SET_GPR_U32(ctx, 31, 0x2D6320u);
    ctx->pc = 0x3195D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3195D8u, 0x2D6318u, 0x2D6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6320u;
label_2d6320:
    // 0x2d6320: 0xc0c7b1e  jal         func_31EC78
label_2d6324:
    if (ctx->pc == 0x2D6324u) {
        ctx->pc = 0x2D6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6320u;
        // 0x2d6324: 0x8e241634  lw          $a0, 0x1634($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6328u;
        goto label_2d6328;
    }
    ctx->pc = 0x2D6320u;
    SET_GPR_U32(ctx, 31, 0x2D6328u);
    ctx->pc = 0x2D6324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6320u;
    // 0x2d6324: 0x8e241634  lw          $a0, 0x1634($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D6320u, 0x2D6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6328u;
label_2d6328:
    // 0x2d6328: 0x8e443128  lw          $a0, 0x3128($s2)
    ctx->pc = 0x2d6328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2d632c:
    // 0x2d632c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2d6330:
    if (ctx->pc == 0x2D6330u) {
        ctx->pc = 0x2D6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D632Cu;
        // 0x2d6330: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6334u;
        goto label_2d6334;
    }
    ctx->pc = 0x2D632Cu;
    {
        const bool branch_taken_0x2d632c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D632Cu;
        // 0x2d6330: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d632c) {
            ctx->pc = 0x2D6340u;
            goto label_2d6340;
        }
    }
    ctx->pc = 0x2D6334u;
label_2d6334:
    // 0x2d6334: 0xc0bbabe  jal         func_2EEAF8
label_2d6338:
    if (ctx->pc == 0x2D6338u) {
        ctx->pc = 0x2D6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6334u;
        // 0x2d6338: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D633Cu;
        goto label_2d633c;
    }
    ctx->pc = 0x2D6334u;
    SET_GPR_U32(ctx, 31, 0x2D633Cu);
    ctx->pc = 0x2D6338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6334u;
    // 0x2d6338: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEAF8u, 0x2D6334u, 0x2D633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D633Cu;
label_2d633c:
    // 0x2d633c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2d633cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2d6340:
    // 0x2d6340: 0xae403128  sw          $zero, 0x3128($s2)
    ctx->pc = 0x2d6340u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12584), GPR_U32(ctx, 0));
label_2d6344:
    // 0x2d6344: 0x8e041638  lw          $a0, 0x1638($s0)
    ctx->pc = 0x2d6344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5688)));
label_2d6348:
    // 0x2d6348: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2d634c:
    if (ctx->pc == 0x2D634Cu) {
        ctx->pc = 0x2D634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6348u;
        // 0x2d634c: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6350u;
        goto label_2d6350;
    }
    ctx->pc = 0x2D6348u;
    {
        const bool branch_taken_0x2d6348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6348u;
        // 0x2d634c: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6348) {
            ctx->pc = 0x2D635Cu;
            goto label_2d635c;
        }
    }
    ctx->pc = 0x2D6350u;
label_2d6350:
    // 0x2d6350: 0xc0c7b04  jal         func_31EC10
label_2d6354:
    if (ctx->pc == 0x2D6354u) {
        ctx->pc = 0x2D6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6350u;
        // 0x2d6354: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6358u;
        goto label_2d6358;
    }
    ctx->pc = 0x2D6350u;
    SET_GPR_U32(ctx, 31, 0x2D6358u);
    ctx->pc = 0x2D6354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6350u;
    // 0x2d6354: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC10u, 0x2D6350u, 0x2D6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6358u;
label_2d6358:
    // 0x2d6358: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2d6358u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2d635c:
    // 0x2d635c: 0xae001638  sw          $zero, 0x1638($s0)
    ctx->pc = 0x2d635cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5688), GPR_U32(ctx, 0));
label_2d6360:
    // 0x2d6360: 0x8e443108  lw          $a0, 0x3108($s2)
    ctx->pc = 0x2d6360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12552)));
label_2d6364:
    // 0x2d6364: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2d6364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2d6368:
    // 0x2d6368: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d6368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d636c:
    // 0x2d636c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d6370:
    // 0x2d6370: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d6370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d6374:
    // 0x2d6374: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2d6378:
    if (ctx->pc == 0x2D6378u) {
        ctx->pc = 0x2D6378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6374u;
        // 0x2d6378: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D637Cu;
        goto label_2d637c;
    }
    ctx->pc = 0x2D6374u;
    {
        const bool branch_taken_0x2d6374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6374u;
        // 0x2d6378: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6374) {
            ctx->pc = 0x2D638Cu;
            goto label_2d638c;
        }
    }
    ctx->pc = 0x2D637Cu;
label_2d637c:
    // 0x2d637c: 0x8e032cd4  lw          $v1, 0x2CD4($s0)
    ctx->pc = 0x2d637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11476)));
label_2d6380:
    // 0x2d6380: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d6380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d6384:
    // 0x2d6384: 0x40f809  jalr        $v0
label_2d6388:
    if (ctx->pc == 0x2D6388u) {
        ctx->pc = 0x2D638Cu;
        goto label_2d638c;
    }
    ctx->pc = 0x2D6384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D638Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6384u, 0x2D638Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D638Cu;
label_2d638c:
    // 0x2d638c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d638cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d6390:
    // 0x2d6390: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2d6390u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2d6394:
    // 0x2d6394: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2d6394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2d6398:
    // 0x2d6398: 0xae443108  sw          $a0, 0x3108($s2)
    ctx->pc = 0x2d6398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12552), GPR_U32(ctx, 4));
label_2d639c:
    // 0x2d639c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d639cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d63a0:
    // 0x2d63a0: 0xc0c98b8  jal         func_3262E0
label_2d63a4:
    if (ctx->pc == 0x2D63A4u) {
        ctx->pc = 0x2D63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63A0u;
        // 0x2d63a4: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63A8u;
        goto label_2d63a8;
    }
    ctx->pc = 0x2D63A0u;
    SET_GPR_U32(ctx, 31, 0x2D63A8u);
    ctx->pc = 0x2D63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D63A0u;
    // 0x2d63a4: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3262E0u, 0x2D63A0u, 0x2D63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D63A8u;
label_2d63a8:
    // 0x2d63a8: 0xc0c7b1e  jal         func_31EC78
label_2d63ac:
    if (ctx->pc == 0x2D63ACu) {
        ctx->pc = 0x2D63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63A8u;
        // 0x2d63ac: 0x8e241634  lw          $a0, 0x1634($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63B0u;
        goto label_2d63b0;
    }
    ctx->pc = 0x2D63A8u;
    SET_GPR_U32(ctx, 31, 0x2D63B0u);
    ctx->pc = 0x2D63ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D63A8u;
    // 0x2d63ac: 0x8e241634  lw          $a0, 0x1634($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D63A8u, 0x2D63B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D63B0u;
label_2d63b0:
    // 0x2d63b0: 0x8e241634  lw          $a0, 0x1634($s1)
    ctx->pc = 0x2d63b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5684)));
label_2d63b4:
    // 0x2d63b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2d63b8:
    if (ctx->pc == 0x2D63B8u) {
        ctx->pc = 0x2D63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63B4u;
        // 0x2d63b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63BCu;
        goto label_2d63bc;
    }
    ctx->pc = 0x2D63B4u;
    {
        const bool branch_taken_0x2d63b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d63b4) {
            ctx->pc = 0x2D63B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D63B4u;
            // 0x2d63b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D63C8u;
            goto label_2d63c8;
        }
    }
    ctx->pc = 0x2D63BCu;
label_2d63bc:
    // 0x2d63bc: 0xc0c7b04  jal         func_31EC10
label_2d63c0:
    if (ctx->pc == 0x2D63C0u) {
        ctx->pc = 0x2D63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63BCu;
        // 0x2d63c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63C4u;
        goto label_2d63c4;
    }
    ctx->pc = 0x2D63BCu;
    SET_GPR_U32(ctx, 31, 0x2D63C4u);
    ctx->pc = 0x2D63C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D63BCu;
    // 0x2d63c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC10u, 0x2D63BCu, 0x2D63C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D63C4u;
label_2d63c4:
    // 0x2d63c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d63c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d63c8:
    // 0x2d63c8: 0xae201634  sw          $zero, 0x1634($s1)
    ctx->pc = 0x2d63c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5684), GPR_U32(ctx, 0));
label_2d63cc:
    // 0x2d63cc: 0xc0b61d0  jal         func_2D8740
label_2d63d0:
    if (ctx->pc == 0x2D63D0u) {
        ctx->pc = 0x2D63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63CCu;
        // 0x2d63d0: 0xae002cd4  sw          $zero, 0x2CD4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 11476), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63D4u;
        goto label_2d63d4;
    }
    ctx->pc = 0x2D63CCu;
    SET_GPR_U32(ctx, 31, 0x2D63D4u);
    ctx->pc = 0x2D63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D63CCu;
    // 0x2d63d0: 0xae002cd4  sw          $zero, 0x2CD4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 11476), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8740u, 0x2D63CCu, 0x2D63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D63D4u;
label_2d63d4:
    // 0x2d63d4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d63d8:
    // 0x2d63d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d63d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d63dc:
    // 0x2d63dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d63dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d63e0:
    // 0x2d63e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d63e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d63e4:
    // 0x2d63e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2d63e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d63e8:
    // 0x2d63e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d63e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d63ec:
    // 0x2d63ec: 0xac40313c  sw          $zero, 0x313C($v0)
    ctx->pc = 0x2d63ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12604), GPR_U32(ctx, 0));
label_2d63f0:
    // 0x2d63f0: 0x3e00008  jr          $ra
label_2d63f4:
    if (ctx->pc == 0x2D63F4u) {
        ctx->pc = 0x2D63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63F0u;
        // 0x2d63f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D63F8u;
        goto label_fallthrough_0x2d63f0;
    }
    ctx->pc = 0x2D63F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63F0u;
        // 0x2d63f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D63F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d63f0:
    ctx->pc = 0x2D63F8u;
}
