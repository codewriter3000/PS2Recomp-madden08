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

// Function: sub_006DFFA8
// Address: 0x6dffa8 - 0x6dffd0
void sub_006DFFA8_0x6dffa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFFA8_0x6dffa8");
#endif

    switch (ctx->pc) {
        case 0x6dffc0u: goto label_6dffc0;
        default: break;
    }

    ctx->pc = 0x6dffa8u;

    // 0x6dffa8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6dffa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dffac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dffacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dffb0: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6dffb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6dffb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dffb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dffb8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DFFB8u;
    SET_GPR_U32(ctx, 31, 0x6DFFC0u);
    ctx->pc = 0x6DFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFFB8u;
    // 0x6dffbc: 0x24a5d500  addiu       $a1, $a1, -0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DFFB8u, 0x6DFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFFC0u;
label_6dffc0:
    // 0x6dffc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dffc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dffc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFFC4u;
        // 0x6dffc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFFCCu;
    // 0x6dffcc: 0x0  nop
    ctx->pc = 0x6dffccu;
    // NOP
}
