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

// Function: FUN_007ba9a0
// Address: 0x7ba9a0 - 0x7ba9e0
void FUN_007ba9a0_0x7ba9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ba9a0_0x7ba9a0");
#endif

    switch (ctx->pc) {
        case 0x7ba9c4u: goto label_7ba9c4;
        case 0x7ba9d4u: goto label_7ba9d4;
        default: break;
    }

    ctx->pc = 0x7ba9a0u;

    // 0x7ba9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ba9a4: 0x8f831b74  lw          $v1, 0x1B74($gp)
    ctx->pc = 0x7ba9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
    // 0x7ba9a8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BA9A8u;
    {
        const bool branch_taken_0x7ba9a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA9A8u;
        // 0x7ba9ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba9a8) {
            ctx->pc = 0x7BA9CCu;
            goto label_7ba9cc;
        }
    }
    ctx->pc = 0x7BA9B0u;
    // 0x7ba9b0: 0x8f821b78  lw          $v0, 0x1B78($gp)
    ctx->pc = 0x7ba9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7032)));
    // 0x7ba9b4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BA9B4u;
    {
        const bool branch_taken_0x7ba9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7ba9b4) {
            ctx->pc = 0x7BA9CCu;
            goto label_7ba9cc;
        }
    }
    ctx->pc = 0x7BA9BCu;
    // 0x7ba9bc: 0xc20ef28  jal         func_83BCA0
    ctx->pc = 0x7BA9BCu;
    SET_GPR_U32(ctx, 31, 0x7BA9C4u);
    ctx->pc = 0x7BA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA9BCu;
    // 0x7ba9c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BCA0u, 0x7BA9BCu, 0x7BA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA9C4u;
label_7ba9c4:
    // 0x7ba9c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BA9C4u;
    {
        const bool branch_taken_0x7ba9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA9C4u;
        // 0x7ba9c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba9c4) {
            ctx->pc = 0x7BA9D8u;
            goto label_7ba9d8;
        }
    }
    ctx->pc = 0x7BA9CCu;
label_7ba9cc:
    // 0x7ba9cc: 0xc1ee7e4  jal         func_7B9F90
    ctx->pc = 0x7BA9CCu;
    SET_GPR_U32(ctx, 31, 0x7BA9D4u);
    ctx->pc = 0x7B9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9F90u, 0x7BA9CCu, 0x7BA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA9D4u;
label_7ba9d4:
    // 0x7ba9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba9d8:
    // 0x7ba9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA9D8u;
        // 0x7ba9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA9E0u;
}
