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

// Function: sub_00191DD0
// Address: 0x191dd0 - 0x191df8
void sub_00191DD0_0x191dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191DD0_0x191dd0");
#endif

    switch (ctx->pc) {
        case 0x191de8u: goto label_191de8;
        default: break;
    }

    ctx->pc = 0x191dd0u;

    // 0x191dd0: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191dd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191dd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191dd8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x191dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191de0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191DE0u;
    SET_GPR_U32(ctx, 31, 0x191DE8u);
    ctx->pc = 0x191DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DE0u;
    // 0x191de4: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191DE0u, 0x191DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DE8u;
label_191de8:
    // 0x191de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191dec: 0x3e00008  jr          $ra
    ctx->pc = 0x191DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DECu;
        // 0x191df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191DF4u;
    // 0x191df4: 0x0  nop
    ctx->pc = 0x191df4u;
    // NOP
}
