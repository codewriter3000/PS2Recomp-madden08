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

// Function: FUN_001aa648
// Address: 0x1aa648 - 0x1aa6b8
void FUN_001aa648_0x1aa648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001aa648_0x1aa648");
#endif

    switch (ctx->pc) {
        case 0x1aa668u: goto label_1aa668;
        case 0x1aa670u: goto label_1aa670;
        case 0x1aa68cu: goto label_1aa68c;
        case 0x1aa694u: goto label_1aa694;
        default: break;
    }

    ctx->pc = 0x1aa648u;

    // 0x1aa648: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1aa648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1aa64c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1aa64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1aa650: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1aa650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1aa654: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aa654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa658: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1aa658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1aa65c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aa65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aa660: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1AA660u;
    SET_GPR_U32(ctx, 31, 0x1AA668u);
    ctx->pc = 0x1AA664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA660u;
    // 0x1aa664: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1AA660u, 0x1AA668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA668u;
label_1aa668:
    // 0x1aa668: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA668u;
    {
        const bool branch_taken_0x1aa668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA668u;
        // 0x1aa66c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa668) {
            ctx->pc = 0x1AA678u;
            goto label_1aa678;
        }
    }
    ctx->pc = 0x1AA670u;
label_1aa670:
    // 0x1aa670: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aa670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa674: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1aa674u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1aa678:
    // 0x1aa678: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1aa678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1aa67c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA67Cu;
    {
        const bool branch_taken_0x1aa67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA67Cu;
        // 0x1aa680: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa67c) {
            ctx->pc = 0x1AA6A0u;
            goto label_1aa6a0;
        }
    }
    ctx->pc = 0x1AA684u;
    // 0x1aa684: 0xc194700  jal         func_651C00
    ctx->pc = 0x1AA684u;
    SET_GPR_U32(ctx, 31, 0x1AA68Cu);
    ctx->pc = 0x1AA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA684u;
    // 0x1aa688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1AA684u, 0x1AA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA68Cu;
label_1aa68c:
    // 0x1aa68c: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x1AA68Cu;
    SET_GPR_U32(ctx, 31, 0x1AA694u);
    ctx->pc = 0x1AA690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA68Cu;
    // 0x1aa690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x1AA68Cu, 0x1AA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA694u;
label_1aa694:
    // 0x1aa694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1aa694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa698: 0x1220fff5  beqz        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1AA698u;
    {
        const bool branch_taken_0x1aa698 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA698u;
        // 0x1aa69c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa698) {
            ctx->pc = 0x1AA670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa670;
        }
    }
    ctx->pc = 0x1AA6A0u;
label_1aa6a0:
    // 0x1aa6a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1aa6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa6a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1aa6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa6a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1aa6a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aa6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6B0u;
        // 0x1aa6b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA6B8u;
}
