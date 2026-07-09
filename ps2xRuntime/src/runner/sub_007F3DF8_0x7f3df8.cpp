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

// Function: sub_007F3DF8
// Address: 0x7f3df8 - 0x7f3e28
void sub_007F3DF8_0x7f3df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3DF8_0x7f3df8");
#endif

    switch (ctx->pc) {
        case 0x7f3e10u: goto label_7f3e10;
        case 0x7f3e18u: goto label_7f3e18;
        default: break;
    }

    ctx->pc = 0x7f3df8u;

    // 0x7f3df8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7f3df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3dfc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f3dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f3e00: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f3e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3e04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f3e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f3e08: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x7F3E08u;
    SET_GPR_U32(ctx, 31, 0x7F3E10u);
    ctx->pc = 0x7F3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3E08u;
    // 0x7f3e0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x7F3E08u, 0x7F3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3E10u;
label_7f3e10:
    // 0x7f3e10: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x7F3E10u;
    SET_GPR_U32(ctx, 31, 0x7F3E18u);
    ctx->pc = 0x7F3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3E10u;
    // 0x7f3e14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x7F3E10u, 0x7F3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3E18u;
label_7f3e18:
    // 0x7f3e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f3e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3E1Cu;
        // 0x7f3e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3E24u;
    // 0x7f3e24: 0x0  nop
    ctx->pc = 0x7f3e24u;
    // NOP
}
