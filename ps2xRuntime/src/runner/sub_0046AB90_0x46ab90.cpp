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

// Function: sub_0046AB90
// Address: 0x46ab90 - 0x46abb8
void sub_0046AB90_0x46ab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046AB90_0x46ab90");
#endif

    switch (ctx->pc) {
        case 0x46aba8u: goto label_46aba8;
        default: break;
    }

    ctx->pc = 0x46ab90u;

    // 0x46ab90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46ab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46ab94: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x46ab94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x46ab98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ab98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ab9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x46ab9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46aba0: 0xc11a9da  jal         func_46A768
    ctx->pc = 0x46ABA0u;
    SET_GPR_U32(ctx, 31, 0x46ABA8u);
    ctx->pc = 0x46ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ABA0u;
    // 0x46aba4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A768u, 0x46ABA0u, 0x46ABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ABA8u;
label_46aba8:
    // 0x46aba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46aba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46abac: 0x3e00008  jr          $ra
    ctx->pc = 0x46ABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ABACu;
        // 0x46abb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ABACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46ABB4u;
    // 0x46abb4: 0x0  nop
    ctx->pc = 0x46abb4u;
    // NOP
}
