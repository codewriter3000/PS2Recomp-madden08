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

// Function: sub_007DB448
// Address: 0x7db448 - 0x7db490
void sub_007DB448_0x7db448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB448_0x7db448");
#endif

    switch (ctx->pc) {
        case 0x7db460u: goto label_7db460;
        default: break;
    }

    ctx->pc = 0x7db448u;

    // 0x7db448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7db448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7db44c: 0x3c05007e  lui         $a1, 0x7E
    ctx->pc = 0x7db44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)126 << 16));
    // 0x7db450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7db454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db458: 0xc1f6bb4  jal         func_7DAED0
    ctx->pc = 0x7DB458u;
    SET_GPR_U32(ctx, 31, 0x7DB460u);
    ctx->pc = 0x7DB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB458u;
    // 0x7db45c: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAED0u, 0x7DB458u, 0x7DB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB460u;
label_7db460:
    // 0x7db460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db464: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB464u;
        // 0x7db468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB46Cu;
    // 0x7db46c: 0x0  nop
    ctx->pc = 0x7db46cu;
    // NOP
    // 0x7db470: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x7db470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7db474: 0x50450003  beql        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DB474u;
    {
        const bool branch_taken_0x7db474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x7db474) {
            ctx->pc = 0x7DB478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DB474u;
            // 0x7db478: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DB484u;
            goto label_7db484;
        }
    }
    ctx->pc = 0x7DB47Cu;
    // 0x7db47c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB47Cu;
        // 0x7db480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB484u;
label_7db484:
    // 0x7db484: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB484u;
        // 0x7db488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB48Cu;
    // 0x7db48c: 0x0  nop
    ctx->pc = 0x7db48cu;
    // NOP
}
