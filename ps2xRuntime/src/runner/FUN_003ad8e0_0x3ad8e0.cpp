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

// Function: FUN_003ad8e0
// Address: 0x3ad8e0 - 0x3ad920
void FUN_003ad8e0_0x3ad8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad8e0_0x3ad8e0");
#endif

    switch (ctx->pc) {
        case 0x3ad8fcu: goto label_3ad8fc;
        case 0x3ad904u: goto label_3ad904;
        case 0x3ad914u: goto label_3ad914;
        default: break;
    }

    ctx->pc = 0x3ad8e0u;

    // 0x3ad8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ad8e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ad8e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3AD8E8u;
    {
        const bool branch_taken_0x3ad8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD8E8u;
        // 0x3ad8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad8e8) {
            ctx->pc = 0x3AD90Cu;
            goto label_3ad90c;
        }
    }
    ctx->pc = 0x3AD8F0u;
    // 0x3ad8f0: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    // 0x3ad8f4: 0xc0eb49a  jal         func_3AD268
    ctx->pc = 0x3AD8F4u;
    SET_GPR_U32(ctx, 31, 0x3AD8FCu);
    ctx->pc = 0x3AD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD8F4u;
    // 0x3ad8f8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD268u, 0x3AD8F4u, 0x3AD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD8FCu;
label_3ad8fc:
    // 0x3ad8fc: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3AD8FCu;
    SET_GPR_U32(ctx, 31, 0x3AD904u);
    ctx->pc = 0x3AD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD8FCu;
    // 0x3ad900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3AD8FCu, 0x3AD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD904u;
label_3ad904:
    // 0x3ad904: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3AD904u;
    {
        const bool branch_taken_0x3ad904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD904u;
        // 0x3ad908: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad904) {
            ctx->pc = 0x3AD918u;
            goto label_3ad918;
        }
    }
    ctx->pc = 0x3AD90Cu;
label_3ad90c:
    // 0x3ad90c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AD90Cu;
    SET_GPR_U32(ctx, 31, 0x3AD914u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD90Cu, 0x3AD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD914u;
label_3ad914:
    // 0x3ad914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad918:
    // 0x3ad918: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD918u;
        // 0x3ad91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD920u;
}
