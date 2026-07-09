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

// Function: FUN_005969a0
// Address: 0x5969a0 - 0x5969f0
void FUN_005969a0_0x5969a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005969a0_0x5969a0");
#endif

    switch (ctx->pc) {
        case 0x5969c4u: goto label_5969c4;
        case 0x5969d4u: goto label_5969d4;
        default: break;
    }

    ctx->pc = 0x5969a0u;

    // 0x5969a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5969a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5969a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5969a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5969a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5969a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5969ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5969acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5969b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5969b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5969b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5969B4u;
    {
        const bool branch_taken_0x5969b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5969B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5969B4u;
        // 0x5969b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5969b4) {
            ctx->pc = 0x5969D8u;
            goto label_5969d8;
        }
    }
    ctx->pc = 0x5969BCu;
    // 0x5969bc: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x5969BCu;
    SET_GPR_U32(ctx, 31, 0x5969C4u);
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x5969BCu, 0x5969C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5969C4u;
label_5969c4:
    // 0x5969c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5969C4u;
    {
        const bool branch_taken_0x5969c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5969C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5969C4u;
        // 0x5969c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5969c4) {
            ctx->pc = 0x5969DCu;
            goto label_5969dc;
        }
    }
    ctx->pc = 0x5969CCu;
    // 0x5969cc: 0xc206380  jal         func_818E00
    ctx->pc = 0x5969CCu;
    SET_GPR_U32(ctx, 31, 0x5969D4u);
    ctx->pc = 0x5969D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5969CCu;
    // 0x5969d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x5969CCu, 0x5969D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5969D4u;
label_5969d4:
    // 0x5969d4: 0x8e110040  lw          $s1, 0x40($s0)
    ctx->pc = 0x5969d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_5969d8:
    // 0x5969d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5969d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5969dc:
    // 0x5969dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5969dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5969e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5969e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5969e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5969e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5969e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5969E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5969ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5969E8u;
        // 0x5969ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5969E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5969F0u;
}
