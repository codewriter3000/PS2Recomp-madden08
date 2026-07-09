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

// Function: sub_003935C8
// Address: 0x3935c8 - 0x3935f8
void sub_003935C8_0x3935c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003935C8_0x3935c8");
#endif

    switch (ctx->pc) {
        case 0x3935dcu: goto label_3935dc;
        default: break;
    }

    ctx->pc = 0x3935c8u;

    // 0x3935c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3935c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3935cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3935ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x3935d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3935d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3935d4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3935D4u;
    SET_GPR_U32(ctx, 31, 0x3935DCu);
    ctx->pc = 0x3935D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3935D4u;
    // 0x3935d8: 0x24a53bf8  addiu       $a1, $a1, 0x3BF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3935D4u, 0x3935DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3935DCu;
label_3935dc:
    // 0x3935dc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3935DCu;
    {
        const bool branch_taken_0x3935dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3935E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935DCu;
        // 0x3935e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3935dc) {
            ctx->pc = 0x3935E8u;
            goto label_3935e8;
        }
    }
    ctx->pc = 0x3935E4u;
    // 0x3935e4: 0x8f825ab0  lw          $v0, 0x5AB0($gp)
    ctx->pc = 0x3935e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23216)));
label_3935e8:
    // 0x3935e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3935e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3935ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3935ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3935F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935ECu;
        // 0x3935f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3935ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3935F4u;
    // 0x3935f4: 0x0  nop
    ctx->pc = 0x3935f4u;
    // NOP
}
