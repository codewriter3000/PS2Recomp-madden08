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

// Function: sub_00666E28
// Address: 0x666e28 - 0x666e58
void sub_00666E28_0x666e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666E28_0x666e28");
#endif

    switch (ctx->pc) {
        case 0x666e48u: goto label_666e48;
        default: break;
    }

    ctx->pc = 0x666e28u;

    // 0x666e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666e2c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x666e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x666e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666e34: 0x2783a390  addiu       $v1, $gp, -0x5C70
    ctx->pc = 0x666e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943632));
    // 0x666e38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x666e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x666e3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x666e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666e40: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x666E40u;
    SET_GPR_U32(ctx, 31, 0x666E48u);
    ctx->pc = 0x666E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666E40u;
    // 0x666e44: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x666E40u, 0x666E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666E48u;
label_666e48:
    // 0x666e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x666E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666E4Cu;
        // 0x666e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666E54u;
    // 0x666e54: 0x0  nop
    ctx->pc = 0x666e54u;
    // NOP
}
