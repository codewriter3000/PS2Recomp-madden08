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

// Function: sub_00233FF0
// Address: 0x233ff0 - 0x234010
void sub_00233FF0_0x233ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233FF0_0x233ff0");
#endif

    switch (ctx->pc) {
        case 0x234000u: goto label_234000;
        default: break;
    }

    ctx->pc = 0x233ff0u;

    // 0x233ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x233ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x233ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x233ff8: 0xc11c5d4  jal         func_471750
    ctx->pc = 0x233FF8u;
    SET_GPR_U32(ctx, 31, 0x234000u);
    ctx->pc = 0x233FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233FF8u;
    // 0x233ffc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471750u, 0x233FF8u, 0x234000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234000u;
label_234000:
    // 0x234000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234004: 0x3e00008  jr          $ra
    ctx->pc = 0x234004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234004u;
        // 0x234008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23400Cu;
    // 0x23400c: 0x0  nop
    ctx->pc = 0x23400cu;
    // NOP
}
