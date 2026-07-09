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

// Function: FUN_001e6980
// Address: 0x1e6980 - 0x1e69d8
void FUN_001e6980_0x1e6980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e6980_0x1e6980");
#endif

    switch (ctx->pc) {
        case 0x1e6990u: goto label_1e6990;
        case 0x1e69a4u: goto label_1e69a4;
        case 0x1e69bcu: goto label_1e69bc;
        case 0x1e69ccu: goto label_1e69cc;
        default: break;
    }

    ctx->pc = 0x1e6980u;

    // 0x1e6980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6988: 0xc079a48  jal         func_1E6920
    ctx->pc = 0x1E6988u;
    SET_GPR_U32(ctx, 31, 0x1E6990u);
    ctx->pc = 0x1E6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6920u, 0x1E6988u, 0x1E6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6990u;
label_1e6990:
    // 0x1e6990: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e6990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e6994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6998: 0x24a5b5d8  addiu       $a1, $a1, -0x4A28
    ctx->pc = 0x1e6998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948312));
    // 0x1e699c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E699Cu;
    SET_GPR_U32(ctx, 31, 0x1E69A4u);
    ctx->pc = 0x1E69A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E699Cu;
    // 0x1e69a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E699Cu, 0x1E69A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69A4u;
label_1e69a4:
    // 0x1e69a4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E69A4u;
    {
        const bool branch_taken_0x1e69a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69A4u;
        // 0x1e69a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69a4) {
            ctx->pc = 0x1E69D0u;
            goto label_1e69d0;
        }
    }
    ctx->pc = 0x1E69ACu;
    // 0x1e69ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e69acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e69b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e69b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e69b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E69B4u;
    SET_GPR_U32(ctx, 31, 0x1E69BCu);
    ctx->pc = 0x1E69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69B4u;
    // 0x1e69b8: 0x24a5b5f8  addiu       $a1, $a1, -0x4A08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E69B4u, 0x1E69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69BCu;
label_1e69bc:
    // 0x1e69bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E69BCu;
    {
        const bool branch_taken_0x1e69bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69BCu;
        // 0x1e69c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69bc) {
            ctx->pc = 0x1E69D0u;
            goto label_1e69d0;
        }
    }
    ctx->pc = 0x1E69C4u;
    // 0x1e69c4: 0xc079472  jal         func_1E51C8
    ctx->pc = 0x1E69C4u;
    SET_GPR_U32(ctx, 31, 0x1E69CCu);
    ctx->pc = 0x1E51C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E51C8u, 0x1E69C4u, 0x1E69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69CCu;
label_1e69cc:
    // 0x1e69cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e69ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e69d0:
    // 0x1e69d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E69D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69D0u;
        // 0x1e69d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E69D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E69D8u;
}
