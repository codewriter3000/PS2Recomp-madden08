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

// Function: FUN_0059d098
// Address: 0x59d098 - 0x59d0d0
void FUN_0059d098_0x59d098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059d098_0x59d098");
#endif

    switch (ctx->pc) {
        case 0x59d0b4u: goto label_59d0b4;
        case 0x59d0c4u: goto label_59d0c4;
        default: break;
    }

    ctx->pc = 0x59d098u;

    // 0x59d098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59d098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59d09c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59d09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59d0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59d0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59d0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59d0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d0a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59d0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d0ac: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59D0ACu;
    SET_GPR_U32(ctx, 31, 0x59D0B4u);
    ctx->pc = 0x59D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D0ACu;
    // 0x59d0b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59D0ACu, 0x59D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D0B4u;
label_59d0b4:
    // 0x59d0b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D0B4u;
    {
        const bool branch_taken_0x59d0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D0B4u;
        // 0x59d0b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d0b4) {
            ctx->pc = 0x59D0C8u;
            goto label_59d0c8;
        }
    }
    ctx->pc = 0x59D0BCu;
    // 0x59d0bc: 0xc167260  jal         func_59C980
    ctx->pc = 0x59D0BCu;
    SET_GPR_U32(ctx, 31, 0x59D0C4u);
    ctx->pc = 0x59D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D0BCu;
    // 0x59d0c0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59D0BCu, 0x59D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D0C4u;
label_59d0c4:
    // 0x59d0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59d0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59d0c8:
    // 0x59d0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x59D0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D0C8u;
        // 0x59d0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D0D0u;
}
