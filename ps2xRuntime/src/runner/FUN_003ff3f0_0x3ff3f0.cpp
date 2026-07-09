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

// Function: FUN_003ff3f0
// Address: 0x3ff3f0 - 0x3ff488
void FUN_003ff3f0_0x3ff3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff3f0_0x3ff3f0");
#endif

    switch (ctx->pc) {
        case 0x3ff420u: goto label_3ff420;
        case 0x3ff43cu: goto label_3ff43c;
        default: break;
    }

    ctx->pc = 0x3ff3f0u;

    // 0x3ff3f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ff3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ff3f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ff3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ff3f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ff3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ff3fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ff3fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff400: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ff400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ff404: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ff404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff40c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ff40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ff410: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x3ff410u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3ff414: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FF414u;
    {
        const bool branch_taken_0x3ff414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF414u;
        // 0x3ff418: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff414) {
            ctx->pc = 0x3FF444u;
            goto label_3ff444;
        }
    }
    ctx->pc = 0x3FF41Cu;
    // 0x3ff41c: 0x0  nop
    ctx->pc = 0x3ff41cu;
    // NOP
label_3ff420:
    // 0x3ff420: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3ff420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3ff424: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff428: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3ff428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3ff42c: 0x34a57363  ori         $a1, $a1, 0x7363
    ctx->pc = 0x3ff42cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    // 0x3ff430: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x3ff430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ff434: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FF434u;
    SET_GPR_U32(ctx, 31, 0x3FF43Cu);
    ctx->pc = 0x3FF438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF434u;
    // 0x3ff438: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FF434u, 0x3FF43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF43Cu;
label_3ff43c:
    // 0x3ff43c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3FF43Cu;
    {
        const bool branch_taken_0x3ff43c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF43Cu;
        // 0x3ff440: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff43c) {
            ctx->pc = 0x3FF420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff420;
        }
    }
    ctx->pc = 0x3FF444u;
label_3ff444:
    // 0x3ff444: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3ff444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x3ff448: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3ff448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3ff44c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FF44Cu;
    {
        const bool branch_taken_0x3ff44c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF44Cu;
        // 0x3ff450: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff44c) {
            ctx->pc = 0x3FF468u;
            goto label_3ff468;
        }
    }
    ctx->pc = 0x3FF454u;
    // 0x3ff454: 0x1a400005  blez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF454u;
    {
        const bool branch_taken_0x3ff454 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x3FF458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF454u;
        // 0x3ff458: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff454) {
            ctx->pc = 0x3FF46Cu;
            goto label_3ff46c;
        }
    }
    ctx->pc = 0x3FF45Cu;
    // 0x3ff45c: 0xae320020  sw          $s2, 0x20($s1)
    ctx->pc = 0x3ff45cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 18));
    // 0x3ff460: 0xae330018  sw          $s3, 0x18($s1)
    ctx->pc = 0x3ff460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 19));
    // 0x3ff464: 0xae32001c  sw          $s2, 0x1C($s1)
    ctx->pc = 0x3ff464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 18));
label_3ff468:
    // 0x3ff468: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ff468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ff46c:
    // 0x3ff46c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ff46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff470: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ff470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ff474: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ff474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff478: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ff478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff480: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF480u;
        // 0x3ff484: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF488u;
}
