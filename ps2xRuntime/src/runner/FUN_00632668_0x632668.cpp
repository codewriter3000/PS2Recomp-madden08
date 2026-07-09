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

// Function: FUN_00632668
// Address: 0x632668 - 0x632700
void FUN_00632668_0x632668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632668_0x632668");
#endif

    switch (ctx->pc) {
        case 0x632684u: goto label_632684;
        case 0x632690u: goto label_632690;
        case 0x6326a4u: goto label_6326a4;
        case 0x6326b4u: goto label_6326b4;
        default: break;
    }

    ctx->pc = 0x632668u;

    // 0x632668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x632668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63266c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63266cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x632670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x632670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x632674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x632674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x632678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63267c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x63267Cu;
    SET_GPR_U32(ctx, 31, 0x632684u);
    ctx->pc = 0x632680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63267Cu;
    // 0x632680: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x63267Cu, 0x632684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632684u;
label_632684:
    // 0x632684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x632684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632688: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x632688u;
    SET_GPR_U32(ctx, 31, 0x632690u);
    ctx->pc = 0x63268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632688u;
    // 0x63268c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x632688u, 0x632690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632690u;
label_632690:
    // 0x632690: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x632690u;
    {
        const bool branch_taken_0x632690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x632690) {
            ctx->pc = 0x632694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632690u;
            // 0x632694: 0x9202006d  lbu         $v0, 0x6D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6326C0u;
            goto label_6326c0;
        }
    }
    ctx->pc = 0x632698u;
    // 0x632698: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x632698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63269c: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x63269Cu;
    SET_GPR_U32(ctx, 31, 0x6326A4u);
    ctx->pc = 0x6326A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63269Cu;
    // 0x6326a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x63269Cu, 0x6326A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6326A4u;
label_6326a4:
    // 0x6326a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6326A4u;
    {
        const bool branch_taken_0x6326a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6326a4) {
            ctx->pc = 0x6326A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6326A4u;
            // 0x6326a8: 0x9202006d  lbu         $v0, 0x6D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6326C0u;
            goto label_6326c0;
        }
    }
    ctx->pc = 0x6326ACu;
    // 0x6326ac: 0xc1521a0  jal         func_548680
    ctx->pc = 0x6326ACu;
    SET_GPR_U32(ctx, 31, 0x6326B4u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x6326ACu, 0x6326B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6326B4u;
label_6326b4:
    // 0x6326b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6326B4u;
    {
        const bool branch_taken_0x6326b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6326B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6326B4u;
        // 0x6326b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6326b4) {
            ctx->pc = 0x6326ECu;
            goto label_6326ec;
        }
    }
    ctx->pc = 0x6326BCu;
    // 0x6326bc: 0x9202006d  lbu         $v0, 0x6D($s0)
    ctx->pc = 0x6326bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_6326c0:
    // 0x6326c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6326C0u;
    {
        const bool branch_taken_0x6326c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6326C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6326C0u;
        // 0x6326c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6326c0) {
            ctx->pc = 0x6326ECu;
            goto label_6326ec;
        }
    }
    ctx->pc = 0x6326C8u;
    // 0x6326c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6326c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6326cc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6326CCu;
    {
        const bool branch_taken_0x6326cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6326cc) {
            ctx->pc = 0x6326D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6326CCu;
            // 0x6326d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6326E8u;
            goto label_6326e8;
        }
    }
    ctx->pc = 0x6326D4u;
    // 0x6326d4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x6326d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x6326d8: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x6326d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x6326dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6326DCu;
    {
        const bool branch_taken_0x6326dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6326E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6326DCu;
        // 0x6326e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6326dc) {
            ctx->pc = 0x6326ECu;
            goto label_6326ec;
        }
    }
    ctx->pc = 0x6326E4u;
    // 0x6326e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6326e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6326e8:
    // 0x6326e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6326e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6326ec:
    // 0x6326ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6326ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6326f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6326f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6326f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6326f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6326f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6326F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6326FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6326F8u;
        // 0x6326fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6326F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632700u;
}
