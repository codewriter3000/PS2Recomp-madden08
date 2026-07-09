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

// Function: FUN_003b81a0
// Address: 0x3b81a0 - 0x3b81d8
void FUN_003b81a0_0x3b81a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b81a0_0x3b81a0");
#endif

    switch (ctx->pc) {
        case 0x3b81bcu: goto label_3b81bc;
        case 0x3b81ccu: goto label_3b81cc;
        default: break;
    }

    ctx->pc = 0x3b81a0u;

    // 0x3b81a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b81a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b81a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b81a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B81A8u;
    {
        const bool branch_taken_0x3b81a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81A8u;
        // 0x3b81ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81a8) {
            ctx->pc = 0x3B81C4u;
            goto label_3b81c4;
        }
    }
    ctx->pc = 0x3B81B0u;
    // 0x3b81b0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3b81b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x3b81b4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B81B4u;
    SET_GPR_U32(ctx, 31, 0x3B81BCu);
    ctx->pc = 0x3B81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B81B4u;
    // 0x3b81b8: 0x248441a0  addiu       $a0, $a0, 0x41A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B81B4u, 0x3B81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81BCu;
label_3b81bc:
    // 0x3b81bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B81BCu;
    {
        const bool branch_taken_0x3b81bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81BCu;
        // 0x3b81c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81bc) {
            ctx->pc = 0x3B81D0u;
            goto label_3b81d0;
        }
    }
    ctx->pc = 0x3B81C4u;
label_3b81c4:
    // 0x3b81c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B81C4u;
    SET_GPR_U32(ctx, 31, 0x3B81CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B81C4u, 0x3B81CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81CCu;
label_3b81cc:
    // 0x3b81cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b81ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b81d0:
    // 0x3b81d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B81D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81D0u;
        // 0x3b81d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B81D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B81D8u;
}
