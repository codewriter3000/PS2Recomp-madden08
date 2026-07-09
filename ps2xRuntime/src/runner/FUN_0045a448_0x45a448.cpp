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

// Function: FUN_0045a448
// Address: 0x45a448 - 0x45a47c
void FUN_0045a448_0x45a448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a448_0x45a448");
#endif

    switch (ctx->pc) {
        case 0x45a45cu: goto label_45a45c;
        case 0x45a46cu: goto label_45a46c;
        default: break;
    }

    ctx->pc = 0x45a448u;

    // 0x45a448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45a448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45a44c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45a44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45a450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45a454: 0xc1169d8  jal         func_45A760
    ctx->pc = 0x45A454u;
    SET_GPR_U32(ctx, 31, 0x45A45Cu);
    ctx->pc = 0x45A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A454u;
    // 0x45a458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45A454u, 0x45A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A45Cu;
label_45a45c:
    // 0x45a45c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45A45Cu;
    {
        const bool branch_taken_0x45a45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a45c) {
            ctx->pc = 0x45A460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A45Cu;
            // 0x45a460: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A470u;
            goto label_45a470;
        }
    }
    ctx->pc = 0x45A464u;
    // 0x45a464: 0xc116b84  jal         func_45AE10
    ctx->pc = 0x45A464u;
    SET_GPR_U32(ctx, 31, 0x45A46Cu);
    ctx->pc = 0x45A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A464u;
    // 0x45a468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A464u, 0x45A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A46Cu;
label_45a46c:
    // 0x45a46c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45a46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a470:
    // 0x45a470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45a474: 0x3e00008  jr          $ra
    ctx->pc = 0x45A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A474u;
        // 0x45a478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A47Cu;
}
