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

// Function: FUN_001ef0a8
// Address: 0x1ef0a8 - 0x1ef2c8
void FUN_001ef0a8_0x1ef0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef0a8_0x1ef0a8");
#endif

    switch (ctx->pc) {
        case 0x1ef0e8u: goto label_1ef0e8;
        case 0x1ef11cu: goto label_1ef11c;
        case 0x1ef138u: goto label_1ef138;
        case 0x1ef160u: goto label_1ef160;
        case 0x1ef170u: goto label_1ef170;
        case 0x1ef17cu: goto label_1ef17c;
        case 0x1ef1f4u: goto label_1ef1f4;
        case 0x1ef20cu: goto label_1ef20c;
        case 0x1ef220u: goto label_1ef220;
        case 0x1ef238u: goto label_1ef238;
        default: break;
    }

    ctx->pc = 0x1ef0a8u;

    // 0x1ef0a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ef0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ef0ac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ef0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ef0b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ef0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ef0b4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1ef0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1ef0b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ef0b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0bc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ef0bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ef0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ef0c4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ef0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ef0c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ef0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0cc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1ef0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1ef0d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ef0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ef0d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ef0d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ef0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ef0e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EF0E0u;
    SET_GPR_U32(ctx, 31, 0x1EF0E8u);
    ctx->pc = 0x1EF0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF0E0u;
    // 0x1ef0e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EF0E0u, 0x1EF0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0E8u;
label_1ef0e8:
    // 0x1ef0e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ef0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ef0ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef0f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ef0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ef0f4: 0x24a5ee30  addiu       $a1, $a1, -0x11D0
    ctx->pc = 0x1ef0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962736));
    // 0x1ef0f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ef0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ef0fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef100: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ef100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ef104: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ef104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef108: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ef108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ef10c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ef10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef110: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ef110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ef114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF114u;
    SET_GPR_U32(ctx, 31, 0x1EF11Cu);
    ctx->pc = 0x1EF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF114u;
    // 0x1ef118: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF114u, 0x1EF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF11Cu;
label_1ef11c:
    // 0x1ef11c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef120: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1EF120u;
    {
        const bool branch_taken_0x1ef120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF120u;
        // 0x1ef124: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef120) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF128u;
    // 0x1ef128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef12c: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1ef12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1ef130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF130u;
    SET_GPR_U32(ctx, 31, 0x1EF138u);
    ctx->pc = 0x1EF134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF130u;
    // 0x1ef134: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF130u, 0x1EF138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF138u;
label_1ef138:
    // 0x1ef138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef13c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EF13Cu;
    {
        const bool branch_taken_0x1ef13c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF13Cu;
        // 0x1ef140: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef13c) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF144u;
    // 0x1ef144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef148: 0x24a5ee68  addiu       $a1, $a1, -0x1198
    ctx->pc = 0x1ef148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962792));
    // 0x1ef14c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef150: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1ef150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ef154: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1ef154u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ef158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF158u;
    SET_GPR_U32(ctx, 31, 0x1EF160u);
    ctx->pc = 0x1EF15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF158u;
    // 0x1ef15c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF158u, 0x1EF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF160u;
label_1ef160:
    // 0x1ef160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef164: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EF164u;
    {
        const bool branch_taken_0x1ef164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF164u;
        // 0x1ef168: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef164) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF16Cu;
    // 0x1ef16c: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x1ef16cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
label_1ef170:
    // 0x1ef170: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x1ef170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x1ef174: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF174u;
    SET_GPR_U32(ctx, 31, 0x1EF17Cu);
    ctx->pc = 0x1EF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF174u;
    // 0x1ef178: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF174u, 0x1EF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF17Cu;
label_1ef17c:
    // 0x1ef17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef180: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF180u;
    {
        const bool branch_taken_0x1ef180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF180u;
        // 0x1ef184: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef180) {
            ctx->pc = 0x1EF1B0u;
            goto label_1ef1b0;
        }
    }
    ctx->pc = 0x1EF188u;
    // 0x1ef188: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF188u;
    {
        const bool branch_taken_0x1ef188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF188u;
        // 0x1ef18c: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef188) {
            ctx->pc = 0x1EF1A8u;
            goto label_1ef1a8;
        }
    }
    ctx->pc = 0x1EF190u;
    // 0x1ef190: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF190u;
    {
        const bool branch_taken_0x1ef190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF190u;
        // 0x1ef194: 0x431823  subu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef190) {
            ctx->pc = 0x1EF1A8u;
            goto label_1ef1a8;
        }
    }
    ctx->pc = 0x1EF198u;
    // 0x1ef198: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ef198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ef19c: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x1ef19cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1ef1a0: 0x2a420000  slti        $v0, $s2, 0x0
    ctx->pc = 0x1ef1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1ef1a4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x1ef1a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1ef1a8:
    // 0x1ef1a8: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1EF1A8u;
    {
        const bool branch_taken_0x1ef1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1A8u;
        // 0x1ef1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1a8) {
            ctx->pc = 0x1EF170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ef170;
        }
    }
    ctx->pc = 0x1EF1B0u;
label_1ef1b0:
    // 0x1ef1b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF1B0u;
    {
        const bool branch_taken_0x1ef1b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1B0u;
        // 0x1ef1b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1b0) {
            ctx->pc = 0x1EF1D4u;
            goto label_1ef1d4;
        }
    }
    ctx->pc = 0x1EF1B8u;
    // 0x1ef1b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ef1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ef1bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF1BCu;
    {
        const bool branch_taken_0x1ef1bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1BCu;
        // 0x1ef1c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1bc) {
            ctx->pc = 0x1EF1D4u;
            goto label_1ef1d4;
        }
    }
    ctx->pc = 0x1EF1C4u;
    // 0x1ef1c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF1C4u;
    {
        const bool branch_taken_0x1ef1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1C4u;
        // 0x1ef1c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1c4) {
            ctx->pc = 0x1EF1D4u;
            goto label_1ef1d4;
        }
    }
    ctx->pc = 0x1EF1CCu;
    // 0x1ef1cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF1CCu;
    {
        const bool branch_taken_0x1ef1cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1CCu;
        // 0x1ef1d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1cc) {
            ctx->pc = 0x1EF1DCu;
            goto label_1ef1dc;
        }
    }
    ctx->pc = 0x1EF1D4u;
label_1ef1d4:
    // 0x1ef1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef1d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef1dc:
    // 0x1ef1dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF1DCu;
    {
        const bool branch_taken_0x1ef1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1DCu;
        // 0x1ef1e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1dc) {
            ctx->pc = 0x1EF1FCu;
            goto label_1ef1fc;
        }
    }
    ctx->pc = 0x1EF1E4u;
    // 0x1ef1e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF1E4u;
    {
        const bool branch_taken_0x1ef1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1E4u;
        // 0x1ef1e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1e4) {
            ctx->pc = 0x1EF20Cu;
            goto label_1ef20c;
        }
    }
    ctx->pc = 0x1EF1ECu;
    // 0x1ef1ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EF1ECu;
    SET_GPR_U32(ctx, 31, 0x1EF1F4u);
    ctx->pc = 0x1EF1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF1ECu;
    // 0x1ef1f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EF1ECu, 0x1EF1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF1F4u;
label_1ef1f4:
    // 0x1ef1f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF1F4u;
    {
        const bool branch_taken_0x1ef1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF1F4u;
        // 0x1ef1f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef1f4) {
            ctx->pc = 0x1EF20Cu;
            goto label_1ef20c;
        }
    }
    ctx->pc = 0x1EF1FCu;
label_1ef1fc:
    // 0x1ef1fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF1FCu;
    {
        const bool branch_taken_0x1ef1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef1fc) {
            ctx->pc = 0x1EF20Cu;
            goto label_1ef20c;
        }
    }
    ctx->pc = 0x1EF204u;
    // 0x1ef204: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EF204u;
    SET_GPR_U32(ctx, 31, 0x1EF20Cu);
    ctx->pc = 0x1EF208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF204u;
    // 0x1ef208: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EF204u, 0x1EF20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF20Cu;
label_1ef20c:
    // 0x1ef20c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EF20Cu;
    {
        const bool branch_taken_0x1ef20c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF20Cu;
        // 0x1ef210: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef20c) {
            ctx->pc = 0x1EF26Cu;
            goto label_1ef26c;
        }
    }
    ctx->pc = 0x1EF214u;
    // 0x1ef214: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ef214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef218: 0xc07be14  jal         func_1EF850
    ctx->pc = 0x1EF218u;
    SET_GPR_U32(ctx, 31, 0x1EF220u);
    ctx->pc = 0x1EF21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF218u;
    // 0x1ef21c: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF850u, 0x1EF218u, 0x1EF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF220u;
label_1ef220:
    // 0x1ef220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef224: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EF224u;
    {
        const bool branch_taken_0x1ef224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF224u;
        // 0x1ef228: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef224) {
            ctx->pc = 0x1EF26Cu;
            goto label_1ef26c;
        }
    }
    ctx->pc = 0x1EF22Cu;
    // 0x1ef22c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ef22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef230: 0xc07be90  jal         func_1EFA40
    ctx->pc = 0x1EF230u;
    SET_GPR_U32(ctx, 31, 0x1EF238u);
    ctx->pc = 0x1EF234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF230u;
    // 0x1ef234: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFA40u, 0x1EF230u, 0x1EF238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF238u;
label_1ef238:
    // 0x1ef238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef23c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF23Cu;
    {
        const bool branch_taken_0x1ef23c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF23Cu;
        // 0x1ef240: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef23c) {
            ctx->pc = 0x1EF26Cu;
            goto label_1ef26c;
        }
    }
    ctx->pc = 0x1EF244u;
    // 0x1ef244: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ef244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef248: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF248u;
    {
        const bool branch_taken_0x1ef248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF248u;
        // 0x1ef24c: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef248) {
            ctx->pc = 0x1EF26Cu;
            goto label_1ef26c;
        }
    }
    ctx->pc = 0x1EF250u;
    // 0x1ef250: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF250u;
    {
        const bool branch_taken_0x1ef250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF250u;
        // 0x1ef254: 0x431823  subu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef250) {
            ctx->pc = 0x1EF26Cu;
            goto label_1ef26c;
        }
    }
    ctx->pc = 0x1EF258u;
    // 0x1ef258: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ef258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ef25c: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x1ef25cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1ef260: 0x2a420000  slti        $v0, $s2, 0x0
    ctx->pc = 0x1ef260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1ef264: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x1ef264u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1ef268: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ef268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef26c:
    // 0x1ef26c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ef26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ef270: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1ef270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ef274: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF274u;
    {
        const bool branch_taken_0x1ef274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF274u;
        // 0x1ef278: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef274) {
            ctx->pc = 0x1EF284u;
            goto label_1ef284;
        }
    }
    ctx->pc = 0x1EF27Cu;
    // 0x1ef27c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF27Cu;
    {
        const bool branch_taken_0x1ef27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF27Cu;
        // 0x1ef280: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef27c) {
            ctx->pc = 0x1EF290u;
            goto label_1ef290;
        }
    }
    ctx->pc = 0x1EF284u;
label_1ef284:
    // 0x1ef284: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef288: 0x51182b  sltu        $v1, $v0, $s1
    ctx->pc = 0x1ef288u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1ef28c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x1ef28cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_1ef290:
    // 0x1ef290: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF290u;
    {
        const bool branch_taken_0x1ef290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF290u;
        // 0x1ef294: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef290) {
            ctx->pc = 0x1EF2A4u;
            goto label_1ef2a4;
        }
    }
    ctx->pc = 0x1EF298u;
    // 0x1ef298: 0x56a00002  bnel        $s5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF298u;
    {
        const bool branch_taken_0x1ef298 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef298) {
            ctx->pc = 0x1EF29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF298u;
            // 0x1ef29c: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF2A4u;
            goto label_1ef2a4;
        }
    }
    ctx->pc = 0x1EF2A0u;
    // 0x1ef2a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ef2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ef2a4:
    // 0x1ef2a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ef2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ef2a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1ef2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ef2ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1ef2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef2b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ef2b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef2b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ef2b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef2b8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1ef2b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef2bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ef2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2C0u;
        // 0x1ef2c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF2C8u;
}
